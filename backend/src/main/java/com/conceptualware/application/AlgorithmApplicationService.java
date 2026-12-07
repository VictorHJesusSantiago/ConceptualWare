package com.conceptualware.application;

import com.conceptualware.core.algorithms.sorting.SortingAlgorithms;
import com.conceptualware.core.algorithms.graph.GraphAlgorithms;
import com.conceptualware.core.algorithms.dp.DynamicProgramming;
import com.conceptualware.core.algorithms.string.StringAlgorithms;
import com.conceptualware.core.patterns.DesignPatterns;
import com.conceptualware.domain.algorithm.Algorithm;
import com.conceptualware.infrastructure.observability.MetricsService;
import com.conceptualware.infrastructure.persistence.AlgorithmRepository;
import lombok.RequiredArgsConstructor;
import lombok.extern.slf4j.Slf4j;
import org.springframework.cache.annotation.CacheEvict;
import org.springframework.cache.annotation.Cacheable;
import org.springframework.data.domain.Page;
import org.springframework.data.domain.Pageable;
import org.springframework.scheduling.annotation.Async;
import org.springframework.stereotype.Service;

import java.util.*;
import java.util.concurrent.CompletableFuture;

@Service
@RequiredArgsConstructor
@Slf4j
public class AlgorithmApplicationService {

    private static final Set<String> SUPPORTED_SORTS = Set.of(
        "bubble", "selection", "insertion", "merge", "quick", "heap", "shell", "tim");

    private static final Map<String, String> SORT_SLUGS = Map.of(
        "bubble-sort", "bubble",
        "selection-sort", "selection",
        "insertion-sort", "insertion",
        "merge-sort", "merge",
        "quick-sort", "quick",
        "heap-sort", "heap",
        "shell-sort", "shell",
        "tim-sort", "tim"
    );

    private final AlgorithmRepository algorithmRepository;
    private final MetricsService metricsService;

    public static String canonicalSortName(String algorithmName) {
        String normalized = algorithmName == null ? "" : algorithmName.toLowerCase(Locale.ROOT);
        return SORT_SLUGS.getOrDefault(normalized, normalized);
    }

    @Async("algorithmExecutor")
    public CompletableFuture<ExecutionResult> executeAlgorithm(
            String algorithmName, int[] input) {

        String normalizedName = canonicalSortName(algorithmName);
        if (!SUPPORTED_SORTS.contains(normalizedName)) {
            return CompletableFuture.failedFuture(
                new IllegalArgumentException("Unknown algorithm: " + normalizedName));
        }
        if (input == null) {
            return CompletableFuture.failedFuture(new IllegalArgumentException("input is required"));
        }

        long startNs = System.nanoTime();
        metricsService.recordAlgorithmExecution(normalizedName, input.length);

        try {
            int[] result = switch (normalizedName) {
                case "bubble"    -> SortingAlgorithms.bubbleSort(input);
                case "selection" -> SortingAlgorithms.selectionSort(input);
                case "insertion" -> SortingAlgorithms.insertionSort(input);
                case "merge"     -> SortingAlgorithms.mergeSort(input);
                case "quick"     -> SortingAlgorithms.quickSort(input);
                case "heap"      -> SortingAlgorithms.heapSort(input);
                case "shell"     -> SortingAlgorithms.shellSort(input);
                case "tim"       -> SortingAlgorithms.timSort(input);
                default -> throw new IllegalArgumentException("Unknown algorithm: " + algorithmName);
            };

            long durationNs = System.nanoTime() - startNs;
            metricsService.recordAlgorithmExecutionTime(normalizedName, durationNs);

            var info = SortingAlgorithms.complexityTable().get(toPascalCase(normalizedName));

            return CompletableFuture.completedFuture(new ExecutionResult(
                normalizedName, input, result, durationNs,
                info != null ? info.timeAvg() : "Unknown",
                info != null ? info.space() : "Unknown"
            ));

        } catch (Exception e) {
            log.error("Algorithm execution failed: name={} error={}", algorithmName, e.getMessage());
            return CompletableFuture.failedFuture(e);
        }
    }

    private String toPascalCase(String s) {
        return s.substring(0, 1).toUpperCase() + s.substring(1).toLowerCase();
    }

    public DpResult solveDpProblem(String problem, List<String> args) {
        String normalizedProblem = Objects.requireNonNull(problem, "DP problem is required")
            .toLowerCase(Locale.ROOT);
        return switch (normalizedProblem) {
            case "fibonacci" -> {
                requireArity(args, 1, normalizedProblem);
                int n = parseBoundedInt(args.get(0), "n", 0, 92);
                yield new DpResult(problem, DynamicProgramming.fibTabulation(n), "O(n)", "O(1)");
            }
            case "knapsack01" -> {
                requireArity(args, 3, normalizedProblem);
                int[] weights = parseIntArray(args.get(0), "weights", 100);
                int[] values = parseIntArray(args.get(1), "values", 100);
                int capacity = parseBoundedInt(args.get(2), "capacity", 0, 10_000);
                if (weights.length != values.length) {
                    throw new IllegalArgumentException("weights and values must have the same length");
                }
                for (int weight : weights) {
                    if (weight < 1 || weight > 10_000) {
                        throw new IllegalArgumentException("weights must be between 1 and 10000");
                    }
                }
                for (int value : values) {
                    if (value < 0 || value > 100_000) {
                        throw new IllegalArgumentException("values must be between 0 and 100000");
                    }
                }
                yield new DpResult(problem,
                    DynamicProgramming.knapsack01(weights, values, capacity), "O(n*W)", "O(n*W)");
            }
            case "lcs", "editdistance" -> {
                requireArity(args, 2, normalizedProblem);
                String first = requireBoundedText(args.get(0), "first string", 500);
                String second = requireBoundedText(args.get(1), "second string", 500);
                Object result = normalizedProblem.equals("lcs")
                    ? DynamicProgramming.lcs(first, second)
                    : DynamicProgramming.editDistance(first, second);
                yield new DpResult(problem, result, "O(m*n)", "O(m*n)");
            }
            case "coinchange" -> {
                requireArity(args, 2, normalizedProblem);
                int[] coins = parseIntArray(args.get(0), "coins", 100);
                for (int coin : coins) {
                    if (coin < 1 || coin > 20_000) {
                        throw new IllegalArgumentException("coins must be between 1 and 20000");
                    }
                }
                int amount = parseBoundedInt(args.get(1), "amount", 0, 20_000);
                yield new DpResult(problem, DynamicProgramming.coinChange(coins, amount),
                    "O(amount*coins)", "O(amount)");
            }
            default -> throw new IllegalArgumentException("Unknown DP problem: " + problem);
        };
    }

    private static void requireArity(List<String> args, int expected, String problem) {
        if (args == null || args.size() != expected || args.stream().anyMatch(Objects::isNull)) {
            throw new IllegalArgumentException(problem + " expects " + expected + " argument(s)");
        }
    }

    private static int parseBoundedInt(String raw, String name, int min, int max) {
        try {
            int value = Integer.parseInt(raw.strip());
            if (value < min || value > max) {
                throw new IllegalArgumentException(name + " must be between " + min + " and " + max);
            }
            return value;
        } catch (NumberFormatException ex) {
            throw new IllegalArgumentException(name + " must be an integer", ex);
        }
    }

    private static String requireBoundedText(String value, String name, int maxLength) {
        if (value == null || value.length() > maxLength) {
            throw new IllegalArgumentException(name + " must not exceed " + maxLength + " characters");
        }
        return value;
    }

    private static int[] parseIntArray(String raw, String name, int maxLength) {
        if (raw == null || raw.isBlank()) {
            throw new IllegalArgumentException(name + " must be a comma-separated integer list");
        }
        String[] parts = raw.split(",", -1);
        if (parts.length > maxLength) {
            throw new IllegalArgumentException(name + " must contain at most " + maxLength + " values");
        }
        int[] values = new int[parts.length];
        for (int i = 0; i < parts.length; i++) {
            values[i] = parseBoundedInt(parts[i], name + "[" + i + "]", Integer.MIN_VALUE, Integer.MAX_VALUE);
        }
        return values;
    }

    @Cacheable(value = "algorithms", key = "#slug")
    public Optional<Algorithm> findBySlug(String slug) {
        log.debug("Cache miss for algorithm slug={}", slug);
        return algorithmRepository.findBySlug(slug);
    }

    @Cacheable(value = "algorithms", key = "'category:' + #category + ':page:' + #pageable.pageNumber + ':size:' + #pageable.pageSize + ':sort:' + #pageable.sort")
    public Page<Algorithm> findByCategory(Algorithm.Category category, Pageable pageable) {
        return algorithmRepository.findByCategory(category, pageable);
    }

    public Page<Algorithm> search(String query, Pageable pageable) {
        return algorithmRepository.fullTextSearch(query, pageable);
    }

    @CacheEvict(value = "algorithms", allEntries = true)
    public Algorithm save(Algorithm algorithm) {
        return algorithmRepository.save(algorithm);
    }

    public record ExecutionResult(
        String algorithmName,
        int[] input,
        int[] output,
        long durationNs,
        String timeComplexity,
        String spaceComplexity
    ) {}

    public record DpResult(String problem, Object result, String time, String space) {}
}
