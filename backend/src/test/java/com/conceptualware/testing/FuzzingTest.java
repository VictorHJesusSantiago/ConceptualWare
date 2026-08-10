package com.conceptualware.testing;

import com.conceptualware.core.algorithms.sorting.SortingAlgorithms;
import com.conceptualware.core.algorithms.string.StringAlgorithms;
import com.conceptualware.core.algorithms.dp.DynamicProgramming;
import com.conceptualware.core.datastructures.hash.HashTable;
import org.junit.jupiter.api.*;
import org.junit.jupiter.params.ParameterizedTest;
import org.junit.jupiter.params.provider.MethodSource;

import java.util.*;
import java.util.stream.Stream;

import static org.assertj.core.api.Assertions.*;

@DisplayName("Fuzz Testing — Property-Based Invariant Verification")
class FuzzingTest {

    private static final int FUZZ_ROUNDS = 200;
    private static final Random RNG = new Random(42L);

    static Stream<int[]> randomArrays() {
        return Stream.generate(() -> {
            int size = RNG.nextInt(200);
            return RNG.ints(size, -10_000, 10_000).toArray();
        }).limit(FUZZ_ROUNDS);
    }

    static Stream<int[]> edgeCaseArrays() {
        return Stream.of(
            new int[]{},
            new int[]{0},
            new int[]{Integer.MAX_VALUE},
            new int[]{Integer.MIN_VALUE},
            new int[]{Integer.MAX_VALUE, Integer.MIN_VALUE},
            new int[]{1, 1, 1, 1, 1},
            new int[]{5, 4, 3, 2, 1},
            new int[]{1, 2, 3, 4, 5},
            new int[]{-5, -4, -3, -2, -1},
            RNG.ints(1000, 0, 3).toArray()
        );
    }

    @ParameterizedTest(name = "random array #{index}")
    @MethodSource("randomArrays")
    @DisplayName("Merge Sort — sorted output for random input")
    void mergeSortProducesSortedOutput(int[] arr) {
        assertThat(SortingAlgorithms.mergeSort(arr)).isSorted();
    }

    @ParameterizedTest(name = "edge case #{index}")
    @MethodSource("edgeCaseArrays")
    @DisplayName("All algorithms — sorted output for edge case inputs")
    void allAlgorithmsHandleEdgeCases(int[] arr) {
        assertThat(SortingAlgorithms.bubbleSort(arr)).isSorted();
        assertThat(SortingAlgorithms.mergeSort(arr)).isSorted();
        assertThat(SortingAlgorithms.quickSort(arr)).isSorted();
        assertThat(SortingAlgorithms.heapSort(arr)).isSorted();
    }

    @RepeatedTest(50)
    @DisplayName("Sort output is a permutation of input (no data loss or corruption)")
    void sortingIsPermutation() {
        int[] arr = RNG.ints(RNG.nextInt(150), -500, 500).toArray();
        int[] sorted = SortingAlgorithms.mergeSort(arr);

        assertThat(sorted).hasSameSizeAs(arr);

        int[] arrCopy = arr.clone(); Arrays.sort(arrCopy);
        int[] sortedCopy = sorted.clone(); Arrays.sort(sortedCopy);
        assertThat(sortedCopy).isEqualTo(arrCopy);
    }

    @RepeatedTest(30)
    @DisplayName("Merge Sort is idempotent: sort(sort(x)) == sort(x)")
    void sortingIsIdempotent() {
        int[] arr = RNG.ints(RNG.nextInt(100)).toArray();
        int[] sorted    = SortingAlgorithms.mergeSort(arr);
        int[] reSorted  = SortingAlgorithms.mergeSort(sorted);
        assertThat(reSorted).isEqualTo(sorted);
    }

    @RepeatedTest(30)
    @DisplayName("KMP pattern match count equals naive search count")
    void kmpMatchesNaiveSearch() {
        String alphabet = "abcde";
        String text    = randomString(alphabet, 50 + RNG.nextInt(100));
        String pattern = randomString(alphabet, 1 + RNG.nextInt(5));

        int kmpCount    = StringAlgorithms.kmpSearch(text, pattern).size();
        int naiveCount  = naiveCount(text, pattern);

        assertThat(kmpCount).isEqualTo(naiveCount);
    }

    @RepeatedTest(20)
    @DisplayName("HashTable — fuzz put/get with random String keys")
    void hashTableGetAfterPut() {
        HashTable<String, Integer> table = new HashTable<>();
        Map<String, Integer> reference = new HashMap<>();

        for (int i = 0; i < 100; i++) {
            String key = randomString("abcdefghij", 1 + RNG.nextInt(8));
            int value  = RNG.nextInt(1000);
            table.put(key, value);
            reference.put(key, value);
        }

        for (Map.Entry<String, Integer> entry : reference.entrySet()) {
            assertThat(table.get(entry.getKey())).isEqualTo(entry.getValue());
        }
    }

    @ParameterizedTest
    @org.junit.jupiter.params.provider.ValueSource(ints = {0,1,2,3,5,8,13,21,34,50})
    @DisplayName("Fibonacci — always returns non-negative value")
    void fibonacciNonNegative(int n) {
        assertThat(DynamicProgramming.fibTabulation(n)).isGreaterThanOrEqualTo(0);
    }

    @Test
    @DisplayName("Fuzzing — adversarial: Quick Sort with all identical elements")
    void quickSortAllIdentical() {
        int[] arr = new int[1000];
        Arrays.fill(arr, 7);
        assertThat(SortingAlgorithms.quickSort(arr)).isSorted();
    }

    @Test
    @DisplayName("Fuzzing — adversarial: KMP with pattern longer than text")
    void kmpPatternLongerThanText() {
        assertThat(StringAlgorithms.kmpSearch("ab", "abcdef")).isEmpty();
    }

    @Test
    @DisplayName("Fuzzing — adversarial: KMP empty pattern")
    void kmpEmptyPattern() {
        assertThatCode(() -> StringAlgorithms.kmpSearch("hello", ""))
            .doesNotThrowAnyException();
    }

    private String randomString(String alphabet, int length) {
        StringBuilder sb = new StringBuilder(length);
        for (int i = 0; i < length; i++) sb.append(alphabet.charAt(RNG.nextInt(alphabet.length())));
        return sb.toString();
    }

    private int naiveCount(String text, String pattern) {
        int count = 0, idx = 0;
        while ((idx = text.indexOf(pattern, idx)) != -1) { count++; idx++; }
        return count;
    }
}
