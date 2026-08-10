package com.conceptualware.security;

import com.conceptualware.core.algorithms.sorting.SortingAlgorithms;
import com.conceptualware.core.datastructures.BloomFilter;
import com.conceptualware.core.patterns.ArchitecturalPatterns;
import com.conceptualware.infrastructure.web.IdempotencyService;
import org.junit.jupiter.api.DisplayName;
import org.junit.jupiter.api.Nested;
import org.junit.jupiter.api.Test;

import java.util.UUID;

import static org.assertj.core.api.Assertions.*;

@DisplayName("Endurecimento contra DoS — regressão")
class DosHardeningTest {

    @Nested
    @DisplayName("Visualização de ordenação (O(n³) de memória)")
    class SortStepGuardTests {

        @Test
        @DisplayName("rejeita entrada acima do teto em vez de alocar memória cúbica")
        void rejectsOversizedInput() {
            int[] oversized = new int[SortingAlgorithms.MAX_STEP_VISUALIZATION_SIZE + 1];

            assertThatThrownBy(() -> SortingAlgorithms.bubbleSortWithSteps(oversized))
                .isInstanceOf(IllegalArgumentException.class)
                .hasMessageContaining("limitada");

            assertThatThrownBy(() -> SortingAlgorithms.insertionSortWithSteps(oversized))
                .isInstanceOf(IllegalArgumentException.class);
        }

        @Test
        @DisplayName("aceita entrada no limite exato (barreira não é restritiva demais)")
        void acceptsInputAtLimit() {
            int[] atLimit = new int[SortingAlgorithms.MAX_STEP_VISUALIZATION_SIZE];
            for (int i = 0; i < atLimit.length; i++) atLimit[i] = atLimit.length - i;

            assertThat(SortingAlgorithms.bubbleSortWithSteps(atLimit)).isNotEmpty();
        }
    }

    @Nested
    @DisplayName("BloomFilter — overflow no dimensionamento")
    class BloomFilterSizingTests {

        @Test
        @DisplayName("satura em vez de estourar int com n gigante")
        void saturatesInsteadOfOverflowing() {
            var filter = new BloomFilter<String>(Integer.MAX_VALUE, 0.0001);

            assertThat(filter.bitSize())
                .as("tamanho deve ser positivo (sem overflow) e saturado no teto")
                .isPositive()
                .isLessThanOrEqualTo(64 * 1024 * 1024);
        }

        @Test
        @DisplayName("construir com parâmetros extremos não lança nem estoura memória")
        void constructsSafelyAtExtremes() {
            assertThatNoException().isThrownBy(() -> {
                var filter = new BloomFilter<String>(1_000_000, 0.0001);
                filter.add("teste");
                assertThat(filter.mightContain("teste")).isTrue();
                assertThat(filter.bitSize()).isPositive();
            });
        }

        @Test
        @DisplayName("mantém a propriedade essencial: sem falsos negativos")
        void neverProducesFalseNegatives() {
            var filter = new BloomFilter<String>(1000, 0.01);
            for (int i = 0; i < 500; i++) filter.add("item-" + i);
            for (int i = 0; i < 500; i++) {
                assertThat(filter.mightContain("item-" + i))
                    .as("item-%d foi inserido e deve ser reportado como possivelmente presente", i)
                    .isTrue();
            }
        }
    }

    @Nested
    @DisplayName("OutboxTable — crescimento ilimitado")
    class OutboxRetentionTests {

        @Test
        @DisplayName("aplica teto de retenção em vez de crescer sem limite")
        void enforcesRetentionCap() {
            var outbox = new ArchitecturalPatterns.OutboxTable();

            for (int i = 0; i < 1500; i++) {
                outbox.append("Agg", "id-" + i, "event.created", "payload-" + i);
            }

            assertThat(outbox.pendingCount()).isLessThanOrEqualTo(1000);
            assertThat(outbox.pendingMessages()).hasSizeLessThanOrEqualTo(1000);
        }

        @Test
        @DisplayName("evicção é FIFO: mantém as mensagens mais recentes")
        void evictsOldestFirst() {
            var outbox = new ArchitecturalPatterns.OutboxTable();
            for (int i = 0; i < 1200; i++) {
                outbox.append("Agg", "id-" + i, "event", "payload-" + i);
            }

            var payloads = outbox.pendingMessages().stream()
                .map(ArchitecturalPatterns.OutboxMessage::payload).toList();

            assertThat(payloads).contains("payload-1199");
            assertThat(payloads).doesNotContain("payload-0");
        }
    }

    @Nested
    @DisplayName("Idempotency-Key")
    class IdempotencyTests {

        @Test
        @DisplayName("primeira chamada executa; repetição devolve o mesmo resultado")
        void replaysStoredResult() {
            var service = new IdempotencyService();
            String key = "chave-" + UUID.randomUUID();

            assertThat(service.beginOrReplay(key)).isEmpty();

            String resultado = UUID.randomUUID().toString();
            service.complete(key, resultado);

            assertThat(service.beginOrReplay(key)).contains(resultado);
        }

        @Test
        @DisplayName("chamada concorrente com a mesma chave gera conflito, não duplicata")
        void rejectsConcurrentDuplicate() {
            var service = new IdempotencyService();
            String key = "chave-" + UUID.randomUUID();

            service.beginOrReplay(key);

            assertThatThrownBy(() -> service.beginOrReplay(key))
                .isInstanceOf(IdempotencyService.IdempotencyConflictException.class);
        }

        @Test
        @DisplayName("falha libera a chave para permitir retry legítimo")
        void releaseAllowsRetryAfterFailure() {
            var service = new IdempotencyService();
            String key = "chave-" + UUID.randomUUID();

            service.beginOrReplay(key);
            service.release(key);

            assertThatNoException().isThrownBy(() -> service.beginOrReplay(key));
        }
    }
}
