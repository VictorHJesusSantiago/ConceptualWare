package com.conceptualware.api.rest;

import com.conceptualware.security.CsrfTokenService;
import com.conceptualware.security.SecurityAuditService;
import jakarta.servlet.http.HttpServletRequest;
import lombok.RequiredArgsConstructor;
import lombok.extern.slf4j.Slf4j;
import org.springframework.http.ResponseEntity;
import org.springframework.security.access.prepost.PreAuthorize;
import org.springframework.web.bind.annotation.*;

import java.util.EnumMap;
import java.util.List;
import java.util.Map;

@RestController
@RequestMapping("/api/v1/security")
@RequiredArgsConstructor
@Slf4j
public class SecurityController {

    private final CsrfTokenService csrfTokenService;
    private final SecurityAuditService auditService;

    @GetMapping("/csrf-token")
    public ResponseEntity<Map<String, String>> issueCsrfToken() {
        String token = csrfTokenService.generateToken();
        return ResponseEntity.ok()
            .header("Set-Cookie", "csrf-token=" + token + "; Path=/; SameSite=Strict; Secure")
            .body(Map.of("csrfToken", token));
    }

    @PostMapping("/csp-report")
    public ResponseEntity<Void> cspReport(@RequestBody(required = false) Map<String, Object> report,
                                           HttpServletRequest request) {
        Object rawReport = report == null ? null : report.get("csp-report");
        Map<?, ?> fields = rawReport instanceof Map<?, ?> map ? map : Map.of();
        String directive = safeCspField(fields.get("violated-directive"));
        String blockedUri = safeCspField(fields.get("blocked-uri"));
        String detail = "directive=" + directive + "; blockedUri=" + blockedUri;
        log.warn("CSP violation reported from {}: {}", request.getRemoteAddr(), detail);
        auditService.record(SecurityAuditService.EventType.CSP_VIOLATION, request.getRemoteAddr(), detail);
        return ResponseEntity.noContent().build();
    }

    private String safeCspField(Object value) {
        if (!(value instanceof String text)) return "unknown";
        String sanitized = text.replaceAll("[\\p{Cntrl}]", " ").strip();
        return sanitized.substring(0, Math.min(sanitized.length(), 200));
    }

    @GetMapping("/audit")
    @PreAuthorize("hasRole('ADMIN')")
    public ResponseEntity<Map<String, Object>> auditDashboard(
            @RequestParam(defaultValue = "100") int limit) {
        List<SecurityAuditService.AuditEvent> recent = auditService.recentEvents(limit);

        Map<SecurityAuditService.EventType, Long> counts = new EnumMap<>(SecurityAuditService.EventType.class);
        for (SecurityAuditService.EventType type : SecurityAuditService.EventType.values()) {
            counts.put(type, auditService.countByType(type));
        }

        return ResponseEntity.ok(Map.of(
            "totalEvents", recent.size(),
            "countsByType", counts,
            "recentEvents", recent
        ));
    }
}
