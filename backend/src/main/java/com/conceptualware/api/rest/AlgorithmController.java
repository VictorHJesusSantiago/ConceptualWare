package com.conceptualware.api.rest;

import com.conceptualware.application.AlgorithmApplicationService;
import com.conceptualware.domain.algorithm.Algorithm;
import jakarta.validation.Valid;
import jakarta.validation.constraints.*;
import lombok.RequiredArgsConstructor;
import lombok.extern.slf4j.Slf4j;
import org.springframework.data.domain.Page;
import org.springframework.data.domain.PageRequest;
import org.springframework.data.domain.Sort;
import org.springframework.http.HttpStatus;
import org.springframework.http.ResponseEntity;
import org.springframework.security.access.prepost.PreAuthorize;
import org.springframework.web.bind.annotation.*;

import java.util.List;
import java.util.Set;
import java.util.concurrent.CompletableFuture;

@RestController
@RequestMapping("/api/v1/algorithms")
@RequiredArgsConstructor
@Slf4j
public class AlgorithmController {

    private static final Set<String> ALLOWED_SORT_FIELDS = Set.of(
        "name", "category", "difficulty", "createdAt", "viewCount", "averageRating");
    private static final int MAX_EXECUTION_INPUT_SIZE = 10_000;
    private static final int MAX_QUADRATIC_INPUT_SIZE = 1_000;

    private final AlgorithmApplicationService algorithmService;

    @GetMapping
    public ResponseEntity<Page<Algorithm>> listAlgorithms(
        @RequestParam(required = false) Algorithm.Category category,
        @RequestParam(required = false) Algorithm.Difficulty difficulty,
        @RequestParam(defaultValue = "0") @Min(0) @Max(10_000) int page,
        @RequestParam(defaultValue = "20") @Min(1) @Max(100) int size,
        @RequestParam(defaultValue = "name") String sortBy,
        @RequestParam(defaultValue = "asc") String direction
    ) {
        if (!ALLOWED_SORT_FIELDS.contains(sortBy)) {
            throw new ResponseStatusException(HttpStatus.BAD_REQUEST, "Unsupported sort field");
        }
        Sort sort = direction.equalsIgnoreCase("desc")
            ? Sort.by(sortBy).descending()
            : Sort.by(sortBy).ascending();
        PageRequest pageable = PageRequest.of(page, size, sort);

        Page<Algorithm> result = category != null
            ? algorithmService.findByCategory(category, pageable)
            : algorithmService.search("", pageable);

        return ResponseEntity.ok(result);
    }

    @GetMapping("/search")
    public ResponseEntity<Page<Algorithm>> searchAlgorithms(
        @RequestParam @NotBlank @Size(min = 2, max = 100) String q,
        @RequestParam(defaultValue = "0") @Min(0) @Max(10_000) int page,
        @RequestParam(defaultValue = "10") @Min(1) @Max(100) int size
    ) {
        return ResponseEntity.ok(algorithmService.search(q, PageRequest.of(page, size)));
    }

    @GetMapping("/{slug}")
    public ResponseEntity<Algorithm> getAlgorithm(@PathVariable @NotBlank String slug) {
        return algorithmService.findBySlug(slug)
            .map(ResponseEntity::ok)
            .orElse(ResponseEntity.notFound().build());
    }

    @PostMapping("/{slug}/execute")
    public CompletableFuture<ResponseEntity<AlgorithmApplicationService.ExecutionResult>>
    executeAlgorithm(
        @PathVariable String slug,
        @Valid @RequestBody ExecutionRequest request
    ) {
        String normalizedSlug = AlgorithmApplicationService.canonicalSortName(slug);
        int maxInputSize = switch (normalizedSlug) {
            case "bubble", "selection", "insertion", "quick" -> MAX_QUADRATIC_INPUT_SIZE;
            default -> MAX_EXECUTION_INPUT_SIZE;
        };
        if (request.input().length > maxInputSize) {
            return CompletableFuture.completedFuture(
                ResponseEntity.status(HttpStatus.PAYLOAD_TOO_LARGE).build());
        }
        return algorithmService.executeAlgorithm(slug, request.input())
            .thenApply(ResponseEntity::ok)
            .exceptionally(ex -> ResponseEntity.status(HttpStatus.UNPROCESSABLE_ENTITY).build());
    }

    @PostMapping("/{slug}/dp")
    public ResponseEntity<AlgorithmApplicationService.DpResult> solveDp(
        @PathVariable String slug,
        @Valid @RequestBody DpRequest request
    ) {
        var result = algorithmService.solveDpProblem(slug, request.args());
        return ResponseEntity.ok(result);
    }

    @PostMapping
    @PreAuthorize("hasRole('ADMIN')")
    @ResponseStatus(HttpStatus.CREATED)
    public Algorithm createAlgorithm(@Valid @RequestBody CreateAlgorithmRequest request) {
        Algorithm algorithm = Algorithm.create(
            request.slug(), request.name(), request.description(),
            request.category(), request.difficulty(),
            new Algorithm.Complexity(request.timeComplexity(), "O(1)", ""),
            new Algorithm.Complexity(request.spaceComplexity(), "O(1)", "")
        );
        return algorithmService.save(algorithm);
    }

    public record ExecutionRequest(
        @NotNull @Size(min = 1, max = MAX_EXECUTION_INPUT_SIZE) int[] input
    ) {}

    public record DpRequest(
        @NotNull @Size(min = 1, max = 3) List<@NotNull @Size(max = 1_000) String> args
    ) {}

    public record CreateAlgorithmRequest(
        @NotBlank @Pattern(regexp = "^[a-z0-9-]+$") String slug,
        @NotBlank @Size(min = 3, max = 200) String name,
        @NotBlank String description,
        @NotNull Algorithm.Category category,
        @NotNull Algorithm.Difficulty difficulty,
        @NotBlank String timeComplexity,
        @NotBlank String spaceComplexity
    ) {}
}
