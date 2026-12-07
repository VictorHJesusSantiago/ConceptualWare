<div align="center">

**🌐 Choose Language / Selecione o Idioma / Elija el Idioma**

[![🇺🇸 English](https://img.shields.io/badge/🇺🇸%20English-Current-005CA5?style=for-the-badge)](README.md)&nbsp;&nbsp;&nbsp;[![🇧🇷 Português](https://img.shields.io/badge/🇧🇷%20Português-README__PT.md-009C3B?style=for-the-badge)](README_PT.md)&nbsp;&nbsp;&nbsp;[![🇪🇸 Español](https://img.shields.io/badge/🇪🇸%20Español-README__ES.md-C60B1E?style=for-the-badge)](README_ES.md)

</div>

---

<div align="center">

```
 ██████╗ ██████╗ ███╗   ██╗ ██████╗███████╗██████╗ ████████╗██╗   ██╗ █████╗ ██╗     ██╗    ██╗ █████╗ ██████╗ ███████╗
██╔════╝██╔═══██╗████╗  ██║██╔════╝██╔════╝██╔══██╗╚══██╔══╝██║   ██║██╔══██╗██║     ██║    ██║██╔══██╗██╔══██╗██╔════╝
██║     ██║   ██║██╔██╗ ██║██║     █████╗  ██████╔╝   ██║   ██║   ██║███████║██║     ██║ █╗ ██║███████║██████╔╝█████╗
██║     ██║   ██║██║╚██╗██║██║     ██╔══╝  ██╔═══╝    ██║   ██║   ██║██╔══██║██║     ██║███╗██║██╔══██║██╔══██╗██╔══╝
╚██████╗╚██████╔╝██║ ╚████║╚██████╗███████╗██║        ██║   ╚██████╔╝██║  ██║███████╗╚███╔███╔╝██║  ██║██║  ██║███████╗
 ╚═════╝ ╚═════╝ ╚═╝  ╚═══╝ ╚═════╝╚══════╝╚═╝        ╚═╝    ╚═════╝ ╚═╝  ╚═╝╚══════╝ ╚══╝╚══╝ ╚═╝  ╚═╝╚═╝  ╚═╝╚══════╝
                          A Polyglot Developer-Intelligence Platform — 800+ CS Concepts in Working Code
```

---

[![Java](https://img.shields.io/badge/Java-21-ED8B00?style=for-the-badge&logo=openjdk&logoColor=white)](https://openjdk.org/)
[![Spring Boot](https://img.shields.io/badge/Spring%20Boot-4.1.3-6DB33F?style=for-the-badge&logo=springboot&logoColor=white)](https://spring.io/projects/spring-boot)
[![TypeScript](https://img.shields.io/badge/TypeScript-5.4-3178C6?style=for-the-badge&logo=typescript&logoColor=white)](https://www.typescriptlang.org/)
[![React](https://img.shields.io/badge/React-18.3-61DAFB?style=for-the-badge&logo=react&logoColor=black)](https://react.dev/)
[![MongoDB](https://img.shields.io/badge/MongoDB-7.0-47A248?style=for-the-badge&logo=mongodb&logoColor=white)](https://www.mongodb.com/)
[![Docker](https://img.shields.io/badge/Docker-Compose-2496ED?style=for-the-badge&logo=docker&logoColor=white)](https://www.docker.com/)
[![Kubernetes](https://img.shields.io/badge/Kubernetes-Ready-326CE5?style=for-the-badge&logo=kubernetes&logoColor=white)](https://kubernetes.io/)

<br/>

> **A monorepo that demonstrates production-grade software engineering by building it, not slideshowing it.**
> Hexagonal Java backend, TypeScript BFF gateway, React frontend, and the full ops stack around them.

<br/>

![Services](https://img.shields.io/badge/Runtime%20Services-3-005CA5?style=flat-square)
![Backend Tests](https://img.shields.io/badge/Backend%20Tests-949%20passing-10B981?style=flat-square)
![Java Files](https://img.shields.io/badge/Backend%20Java%20Files-114-ED8B00?style=flat-square)
![Databases](https://img.shields.io/badge/Datastores-6-3DDC84?style=flat-square)
![IaC](https://img.shields.io/badge/IaC-Terraform%20%2B%20Ansible%20%2B%20K8s-8B5CF6?style=flat-square)

</div>

---

## 📑 Table of Contents

<details>
<summary>▶️ <strong>Click to expand / collapse this section</strong></summary>

<table>
<tr>
<td valign="top" width="50%">

**🏗️ System**
- [Overview](#-overview)
- [System Architecture](#-system-architecture)
- [Technology Stack](#-technology-stack)
- [Design Patterns](#-design-patterns-applied)
- [Project Structure](#-project-structure)

**📦 Modules**
- [Backend — Core Concepts Library](#-backend--core-concepts-library)
- [Backend — Domain Layer](#-backend--domain-layer)
- [Backend — REST API](#-backend--rest-api)
- [Backend — WebSocket Layer](#-backend--websocket-layer)
- [Backend — Security Services](#-backend--security-services)
- [Gateway — BFF](#-gateway--bff)
- [Frontend — React SPA](#-frontend--react-spa)
- [Ops Surface](#-ops-surface)

</td>
<td valign="top" width="50%">

**💼 Business**
- [Business Rules](#-business-rules)
- [Functional Requirements](#-functional-requirements)
- [Non-Functional Requirements](#-non-functional-requirements)

**📐 Design**
- [Data Model](#-data-model)
- [System Flows](#-system-flows)

**🔐 Security & Ops**
- [Security](#-security)
- [Installation & Execution](#-installation--execution)
- [Automated Tests](#-automated-tests)
- [Metrics & Monitoring](#-metrics--monitoring)
- [Known Limitations](#-known-limitations)

</td>
</tr>
</table>

---

</details>

## 🌟 Overview

<details>
<summary>▶️ <strong>Click to expand / collapse this section</strong></summary>

**ConceptualWare** is a polyglot monorepo whose explicit goal is to demonstrate 800+ software-engineering concepts as *working, tested code* rather than as slides. It ships three runtime services: a **Java 21 / Spring Boot 3.2 backend** with a hexagonal-ish layering (`domain` → `application` → `infrastructure` → `api`) plus a large `core/*` library of algorithms, data structures, ML, and compiler demos; a **TypeScript/Express gateway** acting as a thin Backend-for-Frontend (security headers, CORS, rate limiting, JWT validation, request proxying); and a **React 18 / Vite frontend**.

Persistence is deliberately broad, both as the system of record and as a teaching surface: **MongoDB** holds the primary aggregates (users, progress, algorithm catalog), while embedded **H2** and **Redis** demonstrate SQL and key-value concepts side by side. Compose also wires up **Cassandra**, **Neo4j**, and **InfluxDB** so wide-column, graph, and time-series concepts have a real backend to talk to, even though the application code exercises them selectively through the `core-concepts` endpoints.

The ops surface mirrors a real platform team's toolbox: Docker Compose for local orchestration, Kubernetes manifests (base + `staging`/`production` overlays via Kustomize), Terraform for cloud bootstrap, Ansible playbooks for VM provisioning, and a Prometheus/Grafana/Jaeger/ELK observability stack defined in `docker-compose.observability.yml`. `CLAUDE.md` at the repository root documents a running technical-debt ledger and a security-audit history that the codebase itself has already absorbed (JWT hardening, Redis-backed rate limiting, RFC 7807 error responses, CSRF double-submit, DoS guards on the concurrency demos).

### 🎯 System Objectives

| Objective | Description |
|-----------|-------------|
| 📚 **Concept Coverage** | Encode 800+ CS/software-engineering concepts as runnable, tested Java/TypeScript/React code |
| 🏛️ **Hexagonal Backend** | Keep `core` algorithm logic free of `api`/`infrastructure` imports (Dependency Rule enforced) |
| 🔐 **Real Auth** | JWT access + refresh tokens, bcrypt password hashing, lockout after 5 failed attempts |
| 🛡️ **BFF Security** | Gateway centralizes CORS, Helmet headers, rate limiting, and JWT validation before the backend ever sees a request |
| 🗄️ **Polyglot Persistence** | MongoDB as system of record; H2, Redis, Cassandra, Neo4j, InfluxDB as concept demos |
| 📡 **Live Visualization** | STOMP/WebSocket streaming of sorting-algorithm step frames to the frontend |
| 🚀 **Full Ops Lifecycle** | Docker Compose → Kubernetes (Kustomize overlays) → Terraform → Ansible → CI/CD with canary deploys |
| 🧪 **Verifiable Quality** | 949 backend tests green, 0 TypeScript errors in gateway and frontend, BDD/Cucumber, property-based tests |

---

</details>

## 🏗️ System Architecture

<details>
<summary>▶️ <strong>Click to expand / collapse this section</strong></summary>

### Module Diagram

```mermaid
flowchart TB
    subgraph UI["📱  FRONTEND — React 18 + Vite"]
        direction LR
        PAGES["Pages\n─────────────\nDashboard · Playground\nAlgorithmExplorer · ConceptMap\nChallenges · Profile · Auth"]
        STORE["Zustand Store\n+ TanStack Query\n─────────────\nAuth state · server cache"]
    end

    subgraph GW["🚪  GATEWAY — Express BFF"]
        direction TB
        MW["Middleware Chain\n─────────────────────\nHelmet · CORS · correlationId\ncircuitBreaker · rateLimiter\nfeatureFlags · responseCache"]
        ROUTES["Routes\n────────────\nauth · users\nalgorithms · coreConcepts"]
    end

    subgraph BE["🏛️  BACKEND — Spring Boot 3.2 (Hexagonal)"]
        direction TB
        API["api\n────────────\nREST controllers\nWebSocket (STOMP)\nGlobalExceptionHandler (RFC 7807)"]
        APP["application\n────────────\nUse-case orchestration"]
        DOM["domain\n────────────\nUser · Algorithm · Challenge\nProgress · shared (AggregateRoot)"]
        CORE["core\n────────────\nalgorithms · datastructures\nconcurrency · ml · compiler\nlogic · math · os · patterns"]
        INFRA["infrastructure\n────────────\npersistence · security\nmessaging · observability · web"]
    end

    subgraph DATA["🗄️  DATASTORES"]
        direction LR
        MONGO[("MongoDB 7\nprimary aggregates")]
        H2[("H2\nSQL concept demos")]
        REDIS[("Redis 7.2\nrate limits · idempotency")]
        CASS[("Cassandra 4.1")]
        NEO[("Neo4j 5.17")]
        INFLUX[("InfluxDB 2.7")]
    end

    subgraph OBS["📊  OBSERVABILITY"]
        direction LR
        PROM["Prometheus"]
        GRAF["Grafana"]
        JAEGER["Jaeger"]
        ELK["Logstash → Elasticsearch → Kibana"]
    end

    PAGES --> STORE --> MW
    MW --> ROUTES --> API
    API --> APP --> DOM
    APP --> CORE
    APP --> INFRA
    INFRA --> MONGO & H2 & REDIS & CASS & NEO & INFLUX
    API -.->|"OTel traces"| JAEGER
    API -.->|"metrics"| PROM --> GRAF
    INFRA -.->|"logs"| ELK

    style UI fill:#1e3a5f,color:#fff,stroke:#4a90d9
    style GW fill:#1a3a1a,color:#fff,stroke:#4caf50
    style BE fill:#3a1a1a,color:#fff,stroke:#e57373
    style DATA fill:#3a2a1a,color:#fff,stroke:#ffb74d
    style OBS fill:#2a1a3a,color:#fff,stroke:#ce93d8
```

### Architecture Layers

```mermaid
flowchart LR
    subgraph L1["📱 Presentation"]
        A1["React SPA"]
    end
    subgraph L2["🚪 Edge / BFF"]
        B1["Express Gateway\nCORS · Rate limit · JWT"]
    end
    subgraph L3["🏛️ Application"]
        C1["Spring Boot API\nREST + WebSocket"]
    end
    subgraph L4["💾 Persistence"]
        D1["MongoDB · Redis · H2\nCassandra · Neo4j · InfluxDB"]
    end

    L1 --> L2 --> L3 --> L4

    style L1 fill:#1565C0,color:#fff
    style L2 fill:#2E7D32,color:#fff
    style L3 fill:#6A1B9A,color:#fff
    style L4 fill:#BF360C,color:#fff
```

---

</details>

## 🛠️ Technology Stack

<details>
<summary>▶️ <strong>Click to expand / collapse this section</strong></summary>

<table>
<thead>
<tr>
<th>Layer</th>
<th>Technology</th>
<th>Version</th>
<th>Purpose</th>
</tr>
</thead>
<tbody>
<tr>
<td rowspan="4"><strong>🏛️ Backend</strong></td>
<td>Java</td>
<td>21</td>
<td>Language, with `--enable-preview` and Virtual Threads (ADR-002)</td>
</tr>
<tr>
<td>Spring Boot</td>
<td>4.1.3</td>
<td>Web, WebSocket, Security, Validation, Actuator, AOP, Cache, Data MongoDB, Data JPA</td>
</tr>
<tr>
<td>JJWT</td>
<td>(managed)</td>
<td>JWT access/refresh token issuance and validation</td>
</tr>
<tr>
<td>MapStruct + Lombok</td>
<td>(managed)</td>
<td>DTO mapping and boilerplate reduction</td>
</tr>
<tr>
<td rowspan="6"><strong>🗄️ Data</strong></td>
<td>MongoDB</td>
<td>7.0</td>
<td>Primary aggregate store (users, progress, algorithm catalog)</td>
</tr>
<tr>
<td>H2</td>
<td>(embedded, PostgreSQL mode)</td>
<td>SQL-concept demos via `SqlConceptsService`</td>
</tr>
<tr>
<td>Redis</td>
<td>7.2-alpine</td>
<td>Distributed rate limiting (sorted set), idempotency keys</td>
</tr>
<tr>
<td>Cassandra</td>
<td>4.1</td>
<td>Wide-column store demo</td>
</tr>
<tr>
<td>Neo4j</td>
<td>5.17-community</td>
<td>Graph store demo (with APOC)</td>
</tr>
<tr>
<td>InfluxDB</td>
<td>2.7-alpine</td>
<td>Time-series store demo</td>
</tr>
<tr>
<td rowspan="2"><strong>🚪 Gateway</strong></td>
<td>TypeScript / Node.js</td>
<td>TS 5.4</td>
<td>BFF language and runtime</td>
</tr>
<tr>
<td>Express + Helmet + Zod</td>
<td>Express 4.19</td>
<td>Routing, security headers, schema validation of proxied requests</td>
</tr>
<tr>
<td rowspan="3"><strong>📱 Frontend</strong></td>
<td>React</td>
<td>18.3</td>
<td>UI component tree</td>
</tr>
<tr>
<td>Vite</td>
<td>5.2</td>
<td>Dev server and bundler</td>
</tr>
<tr>
<td>Zustand + TanStack Query</td>
<td>4.5 / 5.40</td>
<td>Client state and server-state caching</td>
</tr>
<tr>
<td rowspan="4"><strong>☁️ Ops</strong></td>
<td>Docker Compose</td>
<td>3.9</td>
<td>Local multi-service orchestration (`docker-compose.yml`, `.observability.yml`)</td>
</tr>
<tr>
<td>Kubernetes / Kustomize</td>
<td>base + overlays</td>
<td>`kubernetes/base` + `staging`/`production` overlays, HPA, blue-green</td>
</tr>
<tr>
<td>Terraform</td>
<td>—</td>
<td>Cloud bootstrap (`terraform/bootstrap`, `terraform/main.tf`)</td>
</tr>
<tr>
<td>Ansible</td>
<td>—</td>
<td>VM provisioning (`ansible/playbooks/deploy-conceptualware.yml`)</td>
</tr>
<tr>
<td rowspan="2"><strong>📊 Observability</strong></td>
<td>Prometheus + Grafana</td>
<td>v2.48.1 / 10.2.3</td>
<td>Metrics collection and dashboards</td>
</tr>
<tr>
<td>Jaeger + ELK</td>
<td>1.53 / 8.11.3</td>
<td>Distributed tracing and log aggregation</td>
</tr>
</tbody>
</table>

---

</details>

## 🎨 Design Patterns Applied

<details>
<summary>▶️ <strong>Click to expand / collapse this section</strong></summary>

| Pattern | Where | Rationale |
|---------|-------|-----------|
| 🏛️ **Hexagonal / Ports & Adapters** | `domain` → `application` → `infrastructure` → `api` | `core` algorithms stay importable without dragging in the STOMP/web stack (see `SortingAlgorithms`) |
| 🧱 **Aggregate Root** | `domain.shared.AggregateRoot`, `domain.user.User` | Centralizes identity, timestamps, and domain-event registration |
| 📣 **Domain Events** | `domain.shared.DomainEvent` (abstract class) + `DomainEventPublisher` | Decouples state changes from side effects; routed by string `eventType` |
| 🚪 **Backend-for-Frontend (BFF)** | `gateway/src/routes/*`, `gateway/src/middleware/*` | Gateway validates with Zod and proxies; no business logic lives there |
| 🔁 **Circuit Breaker** | `gateway/src/middleware/circuitBreaker.ts` | Prevents cascading failure when the backend is unhealthy |
| 🪣 **Token Bucket / Sorted-Set Rate Limiting** | `gateway/src/middleware/rateLimiter.ts` + Redis | Consistent limits across gateway replicas (12-Factor VI) |
| 🧾 **Outbox Pattern** | `CoreConceptsController` `/patterns/outbox*` endpoints | Demonstrates reliable event publication with FIFO eviction (`MAX_RETAINED_MESSAGES`) |
| 🧮 **Saga Pattern** | `CoreConceptsController` `/patterns/saga` | Demonstrates distributed-transaction coordination as a concept endpoint |
| 🛡️ **RFC 7807 Problem Details** | `api.rest.GlobalExceptionHandler` | Uniform `ProblemDetail` error contract with correlation IDs |
| 🔒 **Double-Submit CSRF** | `infrastructure.security.CsrfDoubleSubmitFilter` + `CsrfTokenService` | Real CSRF protection scoped to cookie-authenticated, state-changing requests |
| 🔑 **Idempotency Key** | `infrastructure.web.IdempotencyService` | Repeated POSTs with the same key return the memoized result instead of re-executing |

---

</details>

## 📁 Project Structure

<details>
<summary>▶️ <strong>Click to expand / collapse this section</strong></summary>

```
ConceptualWare/
│
├── 📄 CLAUDE.md                          # Architecture notes, anti-pattern watchlist, audit history
├── 📄 Makefile                           # install / up / down / build / test / lint / typecheck / smoke
├── 📄 package.json                       # Root Husky + lint-staged orchestration
├── 📄 docker-compose.yml                 # mongodb, backend, gateway, frontend, redis, cassandra, neo4j, influxdb
├── 📄 docker-compose.observability.yml   # jaeger, elasticsearch, logstash, kibana, prometheus, grafana
├── 📄 .env.example                       # Documented environment variables (Mongo, JWT, ports)
│
├── 📂 backend/                           # Java 21 / Spring Boot 3.2 — hexagonal service
│   └── 📂 src/main/java/com/conceptualware/
│       ├── 📂 domain/                    # user · algorithm · challenge · progress · shared
│       ├── 📂 application/               # Use-case orchestration
│       ├── 📂 infrastructure/            # persistence · security · messaging · observability · web
│       ├── 📂 api/                       # rest/ (7 controllers) · websocket/ (STOMP handler)
│       ├── 📂 security/                  # MFA, key rotation, CSRF, zero-trust, crypto demos
│       └── 📂 core/                      # algorithms · datastructures · concurrency · ml · compiler
│                                          # logic · math · os · patterns — the "800 concepts" library
│
├── 📂 gateway/                           # TypeScript / Express BFF
│   └── 📂 src/
│       ├── 📂 routes/                    # auth · users · algorithms · coreConcepts
│       ├── 📂 middleware/                # auth · rateLimiter · circuitBreaker · featureFlags · cache
│       ├── 📂 concepts/
│       ├── 📂 types/
│       └── 📂 utils/
│
├── 📂 frontend/                          # React 18 + Vite SPA
│   └── 📂 src/
│       ├── 📂 pages/                     # Dashboard · Playground · AlgorithmExplorer · ConceptMap
│       │                                 # Challenges · Profile · Login · Register
│       ├── 📂 components/                # DiffView · GraphVisualizer · ThemeToggle
│       ├── 📂 context/, 📂 store/, 📂 services/, 📂 types/
│
├── 📂 c-demos/                           # Standalone C/C++ pointer, memory, concurrency demos + Makefile
│
├── 📂 kubernetes/
│   ├── 📂 base/                          # Deployments, Services, HPA, Ingress, StatefulSets, DaemonSet
│   ├── 📂 overlays/                      # staging/, production/ (Kustomize)
│   └── 📂 deployments/                   # blue-green.yml
│
├── 📂 terraform/                         # main.tf, variables.tf, outputs.tf, bootstrap/
├── 📂 ansible/                           # playbooks/, roles/ (docker, nginx_lb), inventory/, templates/
├── 📂 observability/                     # prometheus.yml, grafana provisioning, logstash pipeline
├── 📂 docs/
│   ├── 📂 adr/                           # ADR-001..004 (hexagonal, virtual threads, ML-in-Java, tokens)
│   ├── 📂 design/                        # PlantUML: C4, DFD/BPMN, ER, UML
│   └── 📂 methodologies/                 # Kanban, SAFe PI planning, Scrum process
├── 📂 scripts/                           # smoke-test.sh and other automation
├── 📂 .github/                           # CI/CD workflows
├── 📂 .husky/                            # pre-commit hook → lint-staged
│
├── 📄 README.md                          # 🇺🇸 English (primary)
├── 📄 README_PT.md                       # 🇧🇷 Português
└── 📄 README_ES.md                       # 🇪🇸 Español
```

---

</details>

## 📦 System Modules

<details>
<summary>Click to expand / collapse this section</summary>

Consult the existing feature list and source packages for the concrete modules in this repository.

| Area | Responsibility |
|---|---|
| Core workflows | See the existing project-specific feature list. |
| Configuration and persistence | See the runtime configuration and source. |
| User interface or API | See the entry points present in this repository. |

</details>


---

<div align="center">

---

### 🧠 ConceptualWare

*800 concepts, one monorepo, zero slideware.*

[![Java](https://img.shields.io/badge/Core-Java%2021-ED8B00?style=flat-square&logo=openjdk&logoColor=white)](https://openjdk.org/)
[![Spring Boot](https://img.shields.io/badge/Backend-Spring%20Boot-6DB33F?style=flat-square&logo=springboot&logoColor=white)](https://spring.io/projects/spring-boot)
[![React](https://img.shields.io/badge/Frontend-React-61DAFB?style=flat-square&logo=react&logoColor=black)](https://react.dev/)
[![Tests](https://img.shields.io/badge/Backend%20Tests-949%20green-10B981?style=flat-square)]()
[![IaC](https://img.shields.io/badge/Ops-Docker%20%E2%86%92%20K8s%20%E2%86%92%20Terraform-8B5CF6?style=flat-square)]()

<br/>

```
"Every algorithm you can explain, you should be able to run —
 and every claim in this README should be able to point at a file."
```

</div>
## 💼 Business Rules

<details>
<summary>▶️ <strong>Click to expand / collapse this section</strong></summary>

### 🔐 Authentication & Account Rules

| # | Rule | Enforcement |
|---|------|-------------|
| BR-01 | Passwords must satisfy the same complexity policy on gateway and backend | Zod schema in gateway `auth.ts` mirrors `@Pattern` on backend `RegisterRequest` (SSOT) |
| BR-02 | Five consecutive failed logins lock the account for 15 minutes | `User.recordFailedLogin()`, `isLockedOut()`, `lockoutRemaining()` |
| BR-03 | Registration must not leak which field (email vs. username) already exists | `AuthController.register` returns a uniform conflict response |
| BR-04 | Access tokens are never persisted to `localStorage` | Kept in memory client-side; refresh token in `sessionStorage` (ADR-004, phase 1) |
| BR-05 | `JWT_SECRET` must have no insecure fallback in the `prod` profile | Backend and gateway both fail-fast if unset in prod |

### 🛡️ Request-Safety Rules

| # | Rule | Enforcement |
|---|------|-------------|
| BR-06 | Every client-controlled number that becomes an array size, thread count, or sleep duration must be capped | `@Max`/`@Size` on `CoreConceptsController` DTOs (e.g. `thread-benchmark`, `structured-fan-out`) |
| BR-07 | State-changing, cookie-authenticated requests must carry a valid CSRF token | `CsrfDoubleSubmitFilter` registered after the JWT filter; `Bearer` clients are exempt |
| BR-08 | Repeated POSTs with the same `Idempotency-Key` return the memoized result | `infrastructure.web.IdempotencyService`; concurrent duplicate → `409` |
| BR-09 | WebSocket destination topics must match an allowlist | `^[A-Za-z0-9_-]{1,64}$` in `AlgorithmWebSocketHandler` |

### 🏛️ Architectural Rules

| # | Rule | Enforcement |
|---|------|-------------|
| BR-10 | `core` must never import from `api` or `infrastructure` | Dependency Rule; shared types (e.g. `SortStep`) live in `core` |
| BR-11 | Domain events must extend `DomainEvent` as a class, never a `record` | `DomainEvent` is an abstract class, so records cannot extend it |
| BR-12 | Internal mutable collections must never be exposed raw via `@Getter` | `Collections.unmodifiableSet/List` wraps `roles`, `favorites`, `implementations`, etc. |
| BR-13 | The gateway contains no business logic | Routes validate with Zod and proxy; logic lives in the backend |

---

</details>

## ✅ Functional Requirements

<details>
<summary>▶️ <strong>Click to expand / collapse this section</strong></summary>

| ID | Requirement | Priority | Status |
|----|-------------|----------|--------|
| **RF-01** | The system shall allow user registration with email/username uniqueness checks | 🔴 High | ✅ Implemented |
| **RF-02** | The system shall issue JWT access and refresh tokens on login | 🔴 High | ✅ Implemented |
| **RF-03** | The system shall lock an account after 5 failed login attempts for 15 minutes | 🔴 High | ✅ Implemented |
| **RF-04** | The system shall expose a searchable algorithm catalog | 🔴 High | ✅ Implemented |
| **RF-05** | The system shall execute a selected algorithm and return its result | 🔴 High | ✅ Implemented |
| **RF-06** | The system shall stream sorting-algorithm step frames over WebSocket | 🔴 High | ✅ Implemented |
| **RF-07** | The system shall track per-user concept-completion progress | 🔴 High | ✅ Implemented |
| **RF-08** | The system shall expose a leaderboard of user progress | 🟡 Medium | ✅ Implemented |
| **RF-09** | The system shall expose graph algorithms (Tarjan, Kosaraju SCC) via REST | 🟡 Medium | ✅ Implemented |
| **RF-10** | The system shall expose data-structure demos (Fenwick, LRU, LFU, Bloom filter) via REST | 🟡 Medium | ✅ Implemented |
| **RF-11** | The system shall expose string-algorithm demos (Z-search, Aho-Corasick) via REST | 🟢 Low | ✅ Implemented |
| **RF-12** | The system shall expose bounded concurrency demos (thread-benchmark, structured-fan-out) | 🟡 Medium | ✅ Implemented |
| **RF-13** | The system shall expose Saga and Outbox pattern demo endpoints | 🟢 Low | ✅ Implemented |
| **RF-14** | The system shall issue a CSRF token and validate double-submit on state-changing cookie requests | 🔴 High | ✅ Implemented |
| **RF-15** | The system shall accept CSP violation reports | 🟢 Low | ✅ Implemented |
| **RF-16** | The system shall expose a security audit endpoint | 🟢 Low | ✅ Implemented |
| **RF-17** | The system shall support idempotent POSTs via an `Idempotency-Key` header | 🟡 Medium | ✅ Implemented |
| **RF-18** | The system shall return RFC 7807 `ProblemDetail` for all API errors | 🔴 High | ✅ Implemented |
| **RF-19** | The system shall support light/dark themes in the frontend | 🟢 Low | ✅ Implemented |
| **RF-20** | The system shall provide a code playground with diff visualization | 🟡 Medium | ✅ Implemented |
| **RF-21** | The system shall visualize graphs interactively in the frontend | 🟡 Medium | ✅ Implemented |
| **RF-22** | The system shall deploy via canary/rollback in CI | 🟡 Medium | ✅ Implemented |
| **RF-23** | The system shall migrate refresh-token storage to an HttpOnly cookie | 🟡 Medium | ⬜ Planned (ADR-004 phase 2) |

---

</details>

## ⚡ Non-Functional Requirements

<details>
<summary>▶️ <strong>Click to expand / collapse this section</strong></summary>

| ID | Category | Requirement | Target |
|----|----------|-------------|--------|
| **RNF-01** | ⚡ Performance | Sorting step visualization must not exceed a bounded memory footprint | `MAX_STEP_VISUALIZATION_SIZE = 100`, hard cap |
| **RNF-02** | ⚡ Performance | JVM heap tuning for the backend container | `-Xms512m -Xmx1g`, G1GC, `MaxGCPauseMillis=200` |
| **RNF-03** | 🔐 Security | No JWT secret fallback in `prod` | Fail-fast at startup (backend and gateway) |
| **RNF-04** | 🔐 Security | No `/actuator/env` or H2 console exposure outside local dev | Profile-gated |
| **RNF-05** | 🔐 Security | Rate limiting must be consistent across gateway replicas | Redis SORTED SET, not in-process `Map`, in prod |
| **RNF-06** | 🔐 Security | Every client-controlled size/duration parameter must be bounded | `@Max`/`@Size` audited across `core-concepts` endpoints |
| **RNF-07** | ♿ Accessibility | Form controls must have associated labels | WCAG 2.1 §1.3.1/§4.1.2, `htmlFor`/`id` on `PlaygroundPage` |
| **RNF-08** | 🧱 Maintainability | `core` package must remain framework-agnostic | No `api`/`infrastructure` imports (Dependency Rule) |
| **RNF-09** | 🧪 Testability | Backend regression suite must pass | 949/949 tests green |
| **RNF-10** | 🧪 Testability | Frontend and gateway must compile cleanly | 0 TypeScript errors, `npm run build` passes both |
| **RNF-11** | 🔍 Observability | Correlation IDs must propagate gateway → backend | `X-Correlation-ID` header, read by `GlobalExceptionHandler` |
| **RNF-12** | 🔍 Observability | Distributed traces must be exportable via OTLP | `micrometer-tracing-bridge-otel` → Jaeger (4317/4318) |
| **RNF-13** | 📦 Deployability | Deploys must support canary and automatic rollback | CI/CD pipeline described in `CLAUDE.md` |
| **RNF-14** | 🐳 Portability | Frontend container must not run as root | `USER nginx`, non-privileged port 8080 |
| **RNF-15** | 🌍 Configuration | All secrets/config come from environment, never hardcoded | 12-Factor III; `.env.example` documents every variable |
| **RNF-16** | 🔁 Resilience | The gateway must degrade gracefully when the backend is unhealthy | `circuitBreaker.ts` middleware |

---

</details>

## 🗄️ Data Model

<details>
<summary>▶️ <strong>Click to expand / collapse this section</strong></summary>

### Entity-Relationship Diagram

```mermaid
erDiagram
    USER ||--o{ REFRESH_TOKEN : "issues"
    USER ||--o{ CONCEPT_PROGRESS : "tracks"
    USER ||--o{ DOMAIN_EVENT : "raises"
    ALGORITHM ||--o{ CONCEPT_PROGRESS : "completed via"
    CHALLENGE ||--o{ CONCEPT_PROGRESS : "completed via"
    ALGORITHM }o--|| ALGORITHM_CATALOG : "cataloged in"

    USER {
        string id "MongoDB ObjectId"
        string username "unique"
        string email "unique"
        string passwordHash "bcrypt"
        set roles "unmodifiable"
        int failedLoginAttempts "resets on success"
        datetime lockoutUntil "nullable"
        datetime createdAt
        datetime updatedAt
    }

    REFRESH_TOKEN {
        string tokenId
        string userId "FK to USER"
        datetime expiresAt
        boolean revoked
    }

    CONCEPT_PROGRESS {
        string userId "FK to USER"
        string conceptSlug "FK to ALGORITHM or CHALLENGE"
        datetime completedAt
        boolean eligible "gating flag"
    }

    ALGORITHM {
        string slug "unique, URL-safe"
        string name
        string category "sorting | graph | dp | string | ..."
        string complexity "Big-O notation"
    }

    CHALLENGE {
        string id
        string title
        string difficulty
    }
```

### MongoDB Collections (System of Record)

| Collection | Backing aggregate | Notes |
|------------|-------------------|-------|
| `users` | `domain.user.User` | Seeded/indexed via `backend/src/main/resources/mongo-init.js` |
| `algorithms` | `domain.algorithm.*` | Catalog served by `AlgorithmController` |
| `challenges` | `domain.challenge.*` | Coding challenges |
| `progress` | `domain.progress.*` | Per-user concept completion, read by `ConceptProgressController` |

### In-Memory / Concept-Demo Structures

| Structure | Where | Purpose |
|-----------|-------|---------|
| H2 relational schema | `SqlConceptsService` (`ddl-auto: none`) | SQL-concept demos, not the system of record |
| Redis sorted sets | `rateLimiter.ts`, backend rate limiter | Sliding-window rate limiting, consistent across replicas |
| In-process `Map` (`OutboxTable`) | `CoreConceptsController` outbox demo | Bounded FIFO eviction at `MAX_RETAINED_MESSAGES = 1000` |
| In-process idempotency store | `infrastructure.web.IdempotencyService` | Known limitation: not shared across replicas (documented, Redis migration proposed) |

---

</details>

## 🔄 System Flows

<details>
<summary>▶️ <strong>Click to expand / collapse this section</strong></summary>

### Login Flow

```mermaid
sequenceDiagram
    autonumber
    participant U as 👤 User
    participant F as 📱 Frontend
    participant G as 🚪 Gateway
    participant B as 🏛️ Backend
    participant M as 🗄️ MongoDB

    U->>F: Submit credentials
    F->>G: POST /api/v1/auth/login
    G->>G: Zod validate body
    G->>B: Proxy request (+ X-Correlation-ID)
    B->>M: Find user by username/email
    M-->>B: User document
    B->>B: bcrypt.matches(password, hash)
    alt Account locked
        B-->>G: 423 Locked (RFC 7807)
        G-->>F: Forward error
    else Credentials valid
        B->>B: Issue JWT access + refresh
        B-->>G: 200 OK + tokens
        G-->>F: Forward tokens
        F->>F: Store access token in memory,\nrefresh in sessionStorage
    end
```

### Bounded Concurrency Demo Flow

```mermaid
flowchart TD
    START([POST /core-concepts/concurrency/thread-benchmark]) --> VAL{taskCount <= 2000\nAND delayMs <= 50?}
    VAL -- No --> REJECT[400 Bad Request\nRFC 7807 ProblemDetail]
    VAL -- Yes --> EXEC[Submit to injected\nvirtualThreadExecutor bean]
    EXEC --> RUN[Run tasks on virtual threads]
    RUN --> COLLECT[Collect timing results]
    COLLECT --> RESP([200 OK + benchmark result])

    style START fill:#1565C0,color:#fff
    style REJECT fill:#B71C1C,color:#fff
    style RESP fill:#2E7D32,color:#fff
```

### Sorting Visualization WebSocket Flow

```mermaid
sequenceDiagram
    autonumber
    participant U as 👤 User
    participant F as 📱 Frontend
    participant WS as 📡 AlgorithmWebSocketHandler
    participant S as ⚙️ SortingAlgorithms

    U->>F: Select algorithm + input array
    F->>WS: STOMP CONNECT /ws/execute-steps
    F->>WS: SEND destination=/topic/{sessionId}
    WS->>WS: Validate sessionId against\n^[A-Za-z0-9_-]{1,64}$
    WS->>S: bubbleSortWithSteps(input, delayMs)
    S->>S: Guard: input.length <= MAX_STEP_VISUALIZATION_SIZE
    loop each step
        S-->>WS: SortStep frame
        WS-->>F: STOMP MESSAGE /topic/{sessionId}
        F->>F: Render step in GraphVisualizer
    end
```

### Idempotent Outbox Publish Flow

```mermaid
stateDiagram-v2
    [*] --> Pending: POST /patterns/outbox
    Pending --> KeyChecked: Idempotency-Key present?
    KeyChecked --> Replayed: Key seen before
    KeyChecked --> Executing: New key
    Executing --> Stored: Insert into OutboxTable\n(FIFO evict at 1000)
    Executing --> Released: Failure\n(key freed for retry)
    Stored --> Published: POST /patterns/outbox/{id}/publish
    Replayed --> [*]: Return memoized result
    Published --> [*]
    Released --> [*]: 409 on concurrent duplicate
```

---

</details>

## 🔐 Security
<details>
<summary>Click to expand / collapse this section</summary>

`security/` (distinct from `infrastructure/security/`) holds standalone demonstrations wired into the auth and CSRF flows:

| Service | Responsibility |
|---------|-----------------|
| `AdvancedCryptographyService` | Cryptographic primitive demos |
| `CsrfTokenService` | Double-submit CSRF token issuance, backed by `app.csrf.secret` / `CSRF_SECRET` |
| `KeyRotationService` | Key-rotation concept demo |
| `MFAService` | Multi-factor authentication demo |
| `SecurityAuditService` | Backs `GET /api/v1/security/audit` |
| `SecurityVulnerabilityDemo` | Deliberately illustrates common vulnerability classes for teaching |
| `ZeroTrustService` | Zero-trust concept demo |

---

</details>
## 🚀 Installation & Execution

<details>
<summary>▶️ <strong>Click to expand / collapse this section</strong></summary>

### Prerequisites

```bash
# Java 21 (backend)
java -version        # expect 21 (preview flags in pom.xml must match the JDK)

# Node.js 20+ (gateway + frontend)
node -v

# Docker + Docker Compose (full-stack local run)
docker --version
docker compose version

# Optional, for direct backend builds without Docker
mvn -v                # Maven is NOT bundled in this repo; install separately
```

Copy the documented environment template before running anything:

```bash
cp .env.example .env
# set separate MONGO_ROOT_PASSWORD and MONGO_APP_PASSWORD, plus REDIS_PASSWORD, NEO4J_AUTH and INFLUX_PASSWORD, with `openssl rand -hex 32`; set JWT_SECRET and CSRF_SECRET with `openssl rand -base64 64`.
```

### Build

```bash
# Install gateway + frontend dependencies
make install

# Build gateway and frontend
make build

# Build the backend (from backend/, with Maven installed)
cd backend && mvn clean package -DskipTests
```

### Execution

```bash
# Bring up the full stack (mongodb, backend, gateway, frontend, redis, cassandra, neo4j, influxdb)
make up

# Bring up the observability stack separately
docker compose -f docker-compose.observability.yml up -d

# Tail logs
make logs

# Tear the stack down
make down
```

**Service endpoints once running**

| Service | URL |
|---------|-----|
| Frontend | http://localhost |
| Gateway | http://localhost:3001 |
| Backend | http://localhost:8080 |
| Grafana | http://localhost:3000 |
| Prometheus | http://localhost:9090 |
| Jaeger UI | http://localhost:16686 |
| Kibana | http://localhost:5601 |

### Make Targets

| Target | Purpose |
|--------|---------|
| `make install` | `npm install` in `gateway/` and `frontend/` |
| `make up` | `docker compose up -d --build` |
| `make down` | `docker compose down` |
| `make build` | Build gateway and frontend |
| `make test` | Run gateway and frontend test suites |
| `make lint` | Lint gateway and frontend |
| `make typecheck` | Typecheck gateway and frontend |
| `make smoke` | Run `scripts/smoke-test.sh` against a running stack |
| `make logs` | `docker compose logs -f` |
| `make clean` | Remove `node_modules` and build output for gateway/frontend |

### Build Configuration

| Setting | Value | Declared in |
|---------|-------|-------------|
| Backend base image target | `production` | `docker-compose.yml` (`backend.build.target`) |
| Backend JVM flags | `-XX:+UseG1GC -XX:MaxGCPauseMillis=200 -Xms512m -Xmx1g` | `docker-compose.yml` |
| Gateway port | `3001` | `docker-compose.yml`, `gateway` env |
| Frontend build args | `VITE_API_URL`, `VITE_WS_URL` | `docker-compose.yml` (`frontend.build.args`) |
| Spring profile | `prod` (default) | `docker-compose.yml` `SPRING_PROFILES_ACTIVE` |
| Mongo auth source | `admin` | Connection URIs in `docker-compose.yml` |

---

</details>

## 🧪 Automated Tests

<details>
<summary>▶️ <strong>Click to expand / collapse this section</strong></summary>

### Test Architecture

```mermaid
flowchart TB
    subgraph BE["🏛️ Backend — 33 test files, JUnit 5"]
        direction TB
        UNIT["Unit tests\n─────────────\nAlgorithmsTest · SortingAlgorithmsTest\nDynamicProgrammingTest · GraphAlgorithmsTest\nDataStructuresTest · MLAlgorithmsTest · SVMTest"]
        PROP["Property-based\n─────────────\nFenwickTreePropertyTest (jqwik)"]
        FUZZ["Fuzzing\n─────────────\nFuzzingTest"]
        GOLDEN["Golden / Snapshot\n─────────────\nGoldenFileTest · SnapshotTest"]
        BDD["BDD / Cucumber\n─────────────\nCucumberRunner · SortingStepDefinitions\nfeatures/*.feature"]
        SEC["Security\n─────────────\nSecurityTest · DosHardeningTest\nPasswordPolicyContractTest · AuthFlowTest"]
        DEEP["Deep-graph regression\n─────────────\nSccDeepGraphTest (100k-vertex chain/cycle)"]
    end
    subgraph FE["📱 Frontend / Gateway"]
        VITEST["Vitest — frontend unit tests"]
        JEST["Jest — gateway unit tests"]
    end

    UNIT --> RUN[mvn test]
    PROP --> RUN
    FUZZ --> RUN
    GOLDEN --> RUN
    BDD --> RUN
    SEC --> RUN
    DEEP --> RUN

    style BE fill:#1e3a5f,color:#fff
    style FE fill:#1a3a1a,color:#fff
```

### Backend Test Suites (`backend/src/test/java`)

| File | Focus |
|------|-------|
| `AuthFlowTest.java` | End-to-end auth flow, 25+ cases |
| `DosHardeningTest.java` | 10 cases proving DoS caps (step visualization, BloomFilter saturation, outbox FIFO, idempotency) |
| `SccDeepGraphTest.java` | Tarjan/Kosaraju correctness on a 100,000-vertex chain and cycle (no stack overflow) |
| `FenwickTreePropertyTest.java` | Property-based testing via jqwik |
| `PasswordPolicyContractTest.java` | Cross-checks backend `@Pattern` against the gateway Zod schema |
| `SecurityTest.java` | General security-control assertions |
| `GoldenFileTest.java`, `SnapshotTest.java` | Golden-file/snapshot regression for deterministic algorithm output |
| `CucumberRunner.java` + `src/test/resources/features` | BDD scenarios |
| `AlgorithmsTest`, `SortingAlgorithmsTest`, `DynamicProgrammingTest`, `GraphAlgorithmsTest`, `DataStructuresTest`, `AVLTreeTest` | Core algorithm/DS correctness |
| `MLAlgorithmsTest`, `SVMTest`, `GRUXGBoostTest`, `GenerativeAndRLTest` | ML-in-Java demos (ADR-003) |
| `ConcurrencyPatternsTest`, `AdvancedConcurrencyPatternsTest` | Virtual-thread and structured-concurrency correctness |
| `CompilerTest`, `ControlFlowEngineTest`, `LogicEngineTest`, `LanguagePrimitivesTest` | Language/compiler concept demos |
| `OSConceptsTest`, `SqlConceptsTest`, `MicrokernelPatternTest`, `ApplicativeFunctorTest`, `FunctionalUtilsTest`, `OpenTelemetryServiceTest` | Remaining concept-domain suites |

### Running the Tests

```bash
# Backend — full suite (949 tests as of the last recorded audit)
cd backend && mvn test

# Backend — only unit tests, skipping integration/BDD
cd backend && mvn test -Dtest='!Cucumber*'

# Gateway
cd gateway && npm test

# Frontend
cd frontend && npm test -- --run

# Both, via Makefile
make test
```

### Manual Acceptance Checklist

| # | Scenario | Expected result |
|---|----------|-----------------|
| 1 | Register a new user | `201 Created`, no field leaked in a conflict case |
| 2 | Login with wrong password 5 times | Account locked, `423`-style response for 15 minutes |
| 3 | Execute a sorting algorithm with 1000+ elements over WebSocket | Request rejected or capped at `MAX_STEP_VISUALIZATION_SIZE` |
| 4 | Submit `thread-benchmark` with `taskCount=50000` | `400 Bad Request`, not a 13-hour hang |
| 5 | Repeat a POST with the same `Idempotency-Key` | Second call returns the memoized result, no duplicate side effect |
| 6 | Send two concurrent POSTs with the same new `Idempotency-Key` | One succeeds, the other returns `409` |
| 7 | Submit a CSRF-invalid cookie-authenticated POST | Rejected by `CsrfDoubleSubmitFilter` |
| 8 | Send a `Bearer`-authenticated POST without a CSRF token | Accepted (Bearer clients are exempt by design) |
| 9 | Kill the backend, hit the gateway | Circuit breaker trips, gateway degrades gracefully |
| 10 | Toggle dark mode in the frontend | Theme persists via `ThemeToggle` |

---

</details>

## 📊 Metrics & Monitoring

<details>
<summary>▶️ <strong>Click to expand / collapse this section</strong></summary>

### Codebase Metrics

| Metric | Value |
|--------|-------|
| Backend Java source files | 114 |
| Backend test files | 33 |
| Backend REST controllers | 7 |
| Backend `core` concept packages | 12 (algorithms, compiler, concurrency, control, datastructures, functional, logic, math, ml, os, patterns, plus sorting/dp/graph/string sub-packages) |
| Gateway route modules | 4 |
| Gateway middleware modules | 7 |
| Frontend pages | 9 |
| Frontend reusable components | 3 top-level (`DiffView`, `GraphVisualizer`, `ThemeToggle`) |
| Datastores wired in Compose | 6 (MongoDB, H2, Redis, Cassandra, Neo4j, InfluxDB) |
| ADRs recorded | 4 |
| Verified backend test result | 949/949 passing (per `CLAUDE.md` audit log) |

### Runtime Signals

| Signal | Source | Where to observe |
|--------|--------|-------------------|
| HTTP request traces | OpenTelemetry → OTLP | Jaeger UI (`http://localhost:16686`) |
| Application metrics | Micrometer → Prometheus | Prometheus (`http://localhost:9090`), Grafana dashboards |
| Structured logs | Logstash pipeline | Kibana (`http://localhost:5601`) |
| Health checks | Spring Actuator, gateway `/health`, Compose healthchecks | `docker compose ps`, `curl /actuator/health` |
| Correlation ID propagation | `X-Correlation-ID` header | Backend logs, `GlobalExceptionHandler` `ProblemDetail.instance` |

### Useful Diagnostic Commands

```bash
# Backend health
curl -f http://localhost:8080/actuator/health

# Gateway health
curl -f http://localhost:3001/health

# Follow backend container logs only
docker compose logs -f backend

# Check Mongo connectivity
docker exec -it conceptualware-mongo mongosh --eval "db.adminCommand('ping')"

# Check Redis
docker exec -it conceptualware-redis redis-cli ping

# Run the smoke test against a live stack
make smoke
```

### Standardized Response Codes

| Code | Meaning | Source |
|------|---------|--------|
| `200 OK` | Successful request | All controllers |
| `201 Created` | Resource created (e.g. registration) | `AuthController` |
| `400 Bad Request` | Validation failure, oversized parameter | `GlobalExceptionHandler` + `@Valid` DTOs |
| `401 Unauthorized` | Missing/invalid JWT | Spring Security filter chain |
| `403 Forbidden` | CSRF or authorization failure | `CsrfDoubleSubmitFilter`, role checks |
| `404 Not Found` | Unknown algorithm slug, unknown resource | `AlgorithmController`, `ProblemDetail` |
| `409 Conflict` | Duplicate username/email, concurrent idempotency key | `AuthController`, `IdempotencyService` |
| `423 Locked` (semantically) | Account lockout window active | `User.isLockedOut()` check in `AuthController` |
| `500 Internal Server Error` | Unexpected exception | `GlobalExceptionHandler`, generic message only |

---

</details>

## ⚠️ Known Limitations

<details>
<summary>▶️ <strong>Click to expand / collapse this section</strong></summary>

> [!IMPORTANT]
> ConceptualWare is a teaching/demonstration platform. Its `CLAUDE.md` records an intentionally adversarial internal audit process; the items below are what remained open or by-design at the time this README was written.

| Category | Issue | Status |
|----------|-------|--------|
| 🗃️ **Idempotency store scope** | `IdempotencyService` keeps state in process memory, not shared across replicas | ⚠️ Open — migrate to Redis `SET NX PX`, mirroring the rate limiter |
| 🍪 **Token storage phase** | Refresh token lives in `sessionStorage`, not yet an HttpOnly cookie | ⚠️ Open — ADR-004 phase 2 |
| 🔓 **Vulnerability demo class** | `SecurityVulnerabilityDemo` intentionally shows unsafe patterns | ➕ Intentional — isolated from `infrastructure.security`, used for teaching |
| 🔑 **JWT secret rotation** | No automated rotation of the live signing key | ⚠️ Open — `KeyRotationService` demonstrates the mechanism but isn't wired to production key material |
| 🧰 **Local toolchain drift** | POM enables Java 21 preview features; local JDK may be newer (25 observed) | ⚠️ Open — keep `--enable-preview` and installed JDK version in lockstep |
| 🛠️ **Maven not bundled** | No Maven wrapper (`mvnw`) checked into `backend/` | ⚠️ Open — add a wrapper for reproducible builds without a pre-installed Maven |
| 🔒 **Ansible Vault setup** | `ansible/vars/vault.yml.example` contains placeholders | ➕ Copy, replace with managed secrets, then encrypt the real `vault.yml` with Ansible Vault |
| 📄 **Root `package.json` has no `test` script** | Root package only wires Husky/lint-staged; testing is per-workspace | ➕ Intentional — `make test` is the documented aggregate entry point |
| 🧪 **No frontend/gateway coverage numbers published in this README** | Coverage thresholds exist per `jest`/`vitest` config but are not summarized here | ⚠️ Open — surface coverage in CI badges |

> [!TIP]
> The single highest-value next step is migrating the `IdempotencyService` from in-process memory to Redis `SET NX PX`, using the exact pattern already proven by the rate limiter, so idempotency guarantees hold across gateway and backend replicas.

</details>

### 📦 Backend — Core Concepts Library

<details>
<summary>▶️ <strong>Click to expand / collapse this section</strong></summary>

`backend/src/main/java/com/conceptualware/core/` is the heart of the "800 concepts" claim: framework-free Java demonstrating algorithms and computer-science fundamentals, importable without pulling in Spring or the web stack.

| Package | Contents | API |
|---------|----------|-----|
| `algorithms` | `SearchAlgorithms`, `IntroSort`, `BranchAndBound`, `CompressionAlgorithms`, `ConsensusAlgorithms`, `CryptographicAlgorithms` | Static utility methods, exercised via `AlgorithmController` and `CoreConceptsController` |
| `algorithms.sorting` | `SortingAlgorithms` (bubble/merge/quick with step capture), `SortStep` | `MAX_STEP_VISUALIZATION_SIZE = 100` guard against O(n³) memory blowup |
| `algorithms.dp` | `DynamicProgramming` | Classic DP problems (knapsack-style, edit distance, etc.) |
| `algorithms.graph` | `GraphAlgorithms` (Tarjan, Kosaraju, iterative to avoid stack overflow) | `/api/v1/core-concepts/graph/scc/{tarjan,kosaraju}` |
| `algorithms.string` | `StringAlgorithms` (Z-algorithm, Aho-Corasick) | `/api/v1/core-concepts/strings/*` |
| `compiler` | Lexer/parser/interpreter-style demos | Exercised by `CompilerTest` |
| `concurrency` | Structured concurrency, virtual-thread demos | `/api/v1/core-concepts/concurrency/*`, capped to prevent DoS |
| `control` | Control-flow engine demos | `ControlFlowEngineTest` |
| `datastructures` | AVL tree, Fenwick tree, LRU/LFU caches, Bloom filter | `/api/v1/core-concepts/datastructures/*` |
| `functional` | Applicative functor and functional-utility demos | `ApplicativeFunctorTest`, `FunctionalUtilsTest` |
| `logic` | Rule/logic engine demos | `LogicEngineTest` |
| `math` | Numeric algorithm demos | Used by algorithm and DP tests |
| `ml` | GRU/XGBoost-style demos, generative/RL demos, SVM | `GRUXGBoostTest`, `SVMTest`, `MLAlgorithmsTest` (ADR-003) |
| `os` | Operating-system concept demos (scheduling, memory) | `OSConceptsTest` |
| `patterns` | Microkernel and other architecture-pattern demos | `MicrokernelPatternTest` |

---

### 🏛️ Backend — Domain Layer

`domain/` holds the DDD-style aggregates and value objects.

| Component | Package | Role |
|-----------|---------|------|
| `AggregateRoot` | `domain.shared` | Base class providing identity, timestamps, `registerEvent`/`pullDomainEvents` |
| `DomainEvent` | `domain.shared` | Abstract class; concrete events must be `static final class … extends DomainEvent` (cannot be `record`s) |
| `DateRange`, `Percentage`, `Specification` | `domain.shared` | Value objects and the Specification pattern for composable business rules |
| `User` | `domain.user` | Auth identity aggregate: roles, lockout state (`recordFailedLogin`, `isLockedOut`, `lockoutRemaining`), unmodifiable collection getters |
| `algorithm`, `challenge`, `progress` | `domain.*` | Algorithm catalog, coding-challenge, and concept-progress aggregates |

---

### 🌐 Backend — REST API

Seven controllers under `api/rest/`, all rooted at `/api/v1`:

| Controller | Base path | Key endpoints |
|-----------|-----------|----------------|
| `AuthController` | `/api/v1/auth` | `POST /register`, `POST /login`, `POST /refresh`, `POST /logout` |
| `UserController` | `/api/v1/users` | `GET /me`, `GET /leaderboard`, `GET /progress`, `GET /stats` |
| `AlgorithmController` | `/api/v1/algorithms` | `GET /`, `GET /search`, `GET /{slug}`, `POST /{slug}/execute`, `POST /{slug}/dp`, `POST /` |
| `ConceptProgressController` | `/api/v1/progress` | `POST /complete`, `GET /me`, `GET /me/eligibility` |
| `CoreConceptsController` | `/api/v1/core-concepts` | Graph SCC, Fenwick range-sum, LRU/LFU, Bloom filter, Z-search, Aho-Corasick, thread-benchmark, structured-fan-out, saga, outbox |
| `SecurityController` | `/api/v1/security` | `GET /csrf-token`, `POST /csp-report`, `GET /audit` |
| `GlobalExceptionHandler` | — | `@RestControllerAdvice` emitting RFC 7807 `ProblemDetail` responses |

---

### 📡 Backend — WebSocket Layer

`api.websocket.AlgorithmWebSocketHandler` streams sorting-algorithm step frames over STOMP to `/ws/execute-steps`. Destination topics are namespaced per session using an allowlisted pattern (`^[A-Za-z0-9_-]{1,64}$`) to prevent one user from publishing into another user's topic. Step visualization is bounded by `SortingAlgorithms.MAX_STEP_VISUALIZATION_SIZE = 100`, and the executor used per message is the injected `virtualThreadExecutor` bean rather than an ad hoc `Executors.new*()` call.

---

### 🚪 Gateway — BFF

`gateway/src/` is a thin Express layer; it must never contain business logic (see `CLAUDE.md`).

| Component | File | Role |
|-----------|------|------|
| Auth middleware | `middleware/auth.ts` | JWT validation before requests reach the backend |
| Circuit breaker | `middleware/circuitBreaker.ts` | Trips when the backend is unhealthy |
| Correlation ID | `middleware/correlationId.ts` | Propagates `X-Correlation-ID`, consumed by the backend's `GlobalExceptionHandler` |
| Rate limiter | `middleware/rateLimiter.ts` | Redis sorted-set limiter in prod, in-memory fallback in dev |
| Feature flags | `middleware/featureFlags.ts` | Toggle gateway-level behavior |
| Response cache | `middleware/responseCache.ts` | Caches idempotent GETs |
| Routes | `routes/{auth,users,algorithms,coreConcepts}.ts` | Zod-validated proxies to the backend |

---

### 📱 Frontend — React SPA

`frontend/src/` — Vite-built React app.

| Area | Contents |
|------|----------|
| `pages/` | `Dashboard`, `Playground`, `AlgorithmExplorer`, `AlgorithmDetail`, `ConceptMapPage`, `ChallengesPage`, `ProfilePage`, `LoginPage`, `RegisterPage` |
| `components/` | `DiffView`, `GraphVisualizer`, `ThemeToggle` |
| `store/` | Zustand client state (auth token kept in memory, not `localStorage`) |
| `services/` | Axios API clients pointed at the gateway |
| `context/`, `types/` | React context providers and shared TypeScript types |

---

### ☁️ Ops Surface

| Layer | Location | Role |
|-------|----------|------|
| Local orchestration | `docker-compose.yml`, `docker-compose.observability.yml` | Full stack + observability stack, two separate compose files |
| Kubernetes | `kubernetes/base/` + `kubernetes/overlays/{staging,production}/` | Kustomize base/overlay pattern, HPA, blue-green deployment |
| Cloud bootstrap | `terraform/` | `main.tf`, `variables.tf`, `outputs.tf`, `bootstrap/` |
| VM provisioning | `ansible/` | `playbooks/deploy-conceptualware.yml`, roles for `docker` and `nginx_lb` |
| Observability config | `observability/` | Prometheus scrape config, Grafana provisioning, Logstash pipeline |

---

</details>

### 🔐 Security

<details>
<summary>▶️ <strong>Click to expand / collapse this section</strong></summary>

### Implemented Controls

| Control | Implementation | Effect |
|---------|---------------|--------|
| 🔐 **JWT auth, fail-fast secret** | `JWT_SECRET` required with no fallback in `prod` (backend + gateway) | No silently-weak secret can reach production |
| 🔒 **Bcrypt password hashing** | `spring-security-crypto` | Passwords never stored in plaintext or reversible form |
| 🚫 **Account lockout** | `User.recordFailedLogin()` / `isLockedOut()` | 5 failed attempts → 15-minute lockout |
| 🛡️ **RFC 7807 error contract** | `GlobalExceptionHandler` | Unexpected exceptions log the stack but never leak `ex.getMessage()` to the client (OWASP A05) |
| 🧾 **CSRF double-submit** | `CsrfDoubleSubmitFilter` after JWT filter | Real protection for cookie-authenticated, state-changing requests only |
| 🪣 **Distributed rate limiting** | Redis SORTED SET in prod | Consistent limits across gateway replicas (in-memory fallback for dev/test) |
| 🔑 **Idempotency keys** | `IdempotencyService` | Prevents duplicate side effects on retried POSTs; concurrent duplicate → 409 |
| 🧱 **Bounded DoS surface** | `@Max`/`@Size` on `core-concepts` DTOs, `MAX_STEP_VISUALIZATION_SIZE`, `MAX_RETAINED_MESSAGES` | Caps memory, thread, and time cost of every public demo endpoint |
| 🏷️ **Topic allowlist** | `AlgorithmWebSocketHandler` | Prevents STOMP topic injection into another user's session |
| 📦 **Unmodifiable collection getters** | `User.getRoles()`, etc. | Prevents external mutation of aggregate-internal state |
| 🐳 **Non-root frontend container** | `frontend/Dockerfile` → `USER nginx`, port 8080 | Reduces container breakout blast radius |
| 🕵️ **No exposed actuator/env or H2 console** | Profile-gated in `prod` | Prevents environment/secret leakage via management endpoints |

### Known Security Limitations

> [!WARNING]
> These are documented, intentional trade-offs of the current design, not unnoticed bugs.

| Limitation | Risk | Mitigation path |
|------------|------|-----------------|
| 🗃️ **Idempotency store is in-process** | Not shared across gateway/backend replicas | Migrate to Redis `SET NX PX`, same pattern already used by the rate limiter |
| 🍪 **Refresh token in `sessionStorage`, not HttpOnly cookie** | Still reachable by an XSS payload, though less exposed than `localStorage` | ADR-004 phase 2: migrate to HttpOnly cookie |
| 🔓 **`SecurityVulnerabilityDemo` intentionally illustrates unsafe patterns** | Could be mistaken for production guidance if read out of context | Class and package name make intent explicit; keep isolated from `infrastructure.security` |
| 🧪 **Embedded MongoDB used in tests** | Test-only credentials/config could drift from prod assumptions | `de.flapdoodle.embed.mongo` is test-scoped only, not shipped |
| 📄 **Secrets vaulted in Ansible (`vars/vault.yml`)** | Vault file must never be committed unencrypted | Ansible Vault encryption is the operator's responsibility outside this repo |
| 🧯 **No automatic secret rotation for `JWT_SECRET`** | Long-lived static secret in `.env`/K8s `secret.yml` | `KeyRotationService` demonstrates the mechanism but is not wired to rotate the live JWT signing key |

---

</details>
