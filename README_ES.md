<div align="center">

**🌐 Choose Language / Selecione o Idioma / Elija el Idioma**

[![🇺🇸 English](https://img.shields.io/badge/🇺🇸%20English-README.md-005CA5?style=for-the-badge)](README.md)&nbsp;&nbsp;&nbsp;[![🇧🇷 Português](https://img.shields.io/badge/🇧🇷%20Português-README__PT.md-009C3B?style=for-the-badge)](README_PT.md)&nbsp;&nbsp;&nbsp;[![🇪🇸 Español](https://img.shields.io/badge/🇪🇸%20Español-Actual-C60B1E?style=for-the-badge)](README_ES.md)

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
                 Una Plataforma Políglota de Inteligencia para Desarrolladores — 800+ Conceptos de CS en Código Funcional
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

> **Un monorepo que demuestra ingeniería de software de nivel productivo construyéndola, no proyectando diapositivas sobre ella.**
> Backend Java hexagonal, gateway BFF en TypeScript, frontend React y toda la pila de operaciones alrededor.

<br/>

![Services](https://img.shields.io/badge/Servicios%20en%20Ejecución-3-005CA5?style=flat-square)
![Backend Tests](https://img.shields.io/badge/Pruebas%20Backend-949%20pasando-10B981?style=flat-square)
![Java Files](https://img.shields.io/badge/Archivos%20Java%20Backend-114-ED8B00?style=flat-square)
![Databases](https://img.shields.io/badge/Bases%20de%20Datos-6-3DDC84?style=flat-square)
![IaC](https://img.shields.io/badge/IaC-Terraform%20%2B%20Ansible%20%2B%20K8s-8B5CF6?style=flat-square)

</div>

---

## 📑 Tabla de Contenidos

<details>
<summary>▶️ <strong>Haga clic para expandir / contraer esta sección</strong></summary>

<table>
<tr>
<td valign="top" width="50%">

**🏗️ Sistema**
- [Visión General](#-visión-general)
- [Arquitectura del Sistema](#-arquitectura-del-sistema)
- [Stack Tecnológico](#-stack-tecnológico)
- [Patrones de Diseño](#-patrones-de-diseño-aplicados)
- [Estructura del Proyecto](#-estructura-del-proyecto)

**📦 Módulos**
- [Backend — Biblioteca de Conceptos Core](#-backend--biblioteca-de-conceptos-core)
- [Backend — Capa de Dominio](#-backend--capa-de-dominio)
- [Backend — API REST](#-backend--api-rest)
- [Backend — Capa WebSocket](#-backend--capa-websocket)
- [Backend — Servicios de Seguridad](#-backend--servicios-de-seguridad)
- [Gateway — BFF](#-gateway--bff)
- [Frontend — SPA React](#-frontend--spa-react)
- [Superficie de Operaciones](#-superficie-de-operaciones)

</td>
<td valign="top" width="50%">

**💼 Negocio**
- [Reglas de Negocio](#-reglas-de-negocio)
- [Requisitos Funcionales](#-requisitos-funcionales)
- [Requisitos No Funcionales](#-requisitos-no-funcionales)

**📐 Diseño**
- [Modelo de Datos](#-modelo-de-datos)
- [Flujos del Sistema](#-flujos-del-sistema)

**🔐 Seguridad & Ops**
- [Seguridad](#-seguridad)
- [Instalación & Ejecución](#-instalación--ejecución)
- [Pruebas Automatizadas](#-pruebas-automatizadas)
- [Métricas & Monitoreo](#-métricas--monitoreo)
- [Limitaciones Conocidas](#-limitaciones-conocidas)

</td>
</tr>
</table>

---

</details>

## 🌟 Visión General

<details>
<summary>▶️ <strong>Haga clic para expandir / contraer esta sección</strong></summary>

**ConceptualWare** es un monorepo políglota cuyo objetivo explícito es demostrar más de 800 conceptos de ingeniería de software como *código funcional y probado*, no como diapositivas. Ofrece tres servicios en tiempo de ejecución: un **backend Java 21 / Spring Boot 3.2** con capas de estilo hexagonal (`domain` → `application` → `infrastructure` → `api`) más una amplia biblioteca `core/*` de demos de algoritmos, estructuras de datos, ML y compiladores; un **gateway TypeScript/Express** que actúa como un Backend-for-Frontend ligero (cabeceras de seguridad, CORS, rate limiting, validación de JWT, proxy de solicitudes); y un **frontend React 18 / Vite**.

La persistencia es deliberadamente amplia, tanto como sistema de registro como superficie didáctica: **MongoDB** guarda los agregados principales (usuarios, progreso, catálogo de algoritmos), mientras que **H2** embebido y **Redis** demuestran conceptos SQL y clave-valor lado a lado. El Compose también conecta **Cassandra**, **Neo4j** e **InfluxDB**, de modo que los conceptos de columna ancha, grafos y series temporales tengan un backend real con el que hablar, aunque el código de la aplicación los ejercite selectivamente a través de los endpoints `core-concepts`.

La superficie de operaciones refleja la caja de herramientas de un equipo de plataforma real: Docker Compose para orquestación local, manifiestos de Kubernetes (base + overlays `staging`/`production` vía Kustomize), Terraform para el bootstrap de nube, playbooks de Ansible para el aprovisionamiento de VMs, y una pila de observabilidad Prometheus/Grafana/Jaeger/ELK definida en `docker-compose.observability.yml`. El `CLAUDE.md` en la raíz del repositorio documenta un registro continuo de deuda técnica y un historial de auditoría de seguridad que el propio código ya ha absorbido (endurecimiento de JWT, rate limiting respaldado por Redis, respuestas de error RFC 7807, CSRF double-submit, guardas de DoS en los demos de concurrencia).

### 🎯 Objetivos del Sistema

| Objetivo | Descripción |
|-----------|-------------|
| 📚 **Cobertura de Conceptos** | Codificar 800+ conceptos de CS/ingeniería de software como código Java/TypeScript/React ejecutable y probado |
| 🏛️ **Backend Hexagonal** | Mantener la lógica de algoritmos del `core` libre de imports de `api`/`infrastructure` (Dependency Rule aplicada) |
| 🔐 **Autenticación Real** | Tokens JWT de acceso + refresh, hashing de contraseñas con bcrypt, bloqueo tras 5 intentos fallidos |
| 🛡️ **Seguridad en el BFF** | El gateway centraliza CORS, cabeceras Helmet, rate limiting y validación de JWT antes de que el backend vea la solicitud |
| 🗄️ **Persistencia Políglota** | MongoDB como sistema de registro; H2, Redis, Cassandra, Neo4j, InfluxDB como demos de concepto |
| 📡 **Visualización en Vivo** | Streaming vía STOMP/WebSocket de frames de paso de algoritmos de ordenamiento hacia el frontend |
| 🚀 **Ciclo de Vida Ops Completo** | Docker Compose → Kubernetes (overlays Kustomize) → Terraform → Ansible → CI/CD con despliegues canario |
| 🧪 **Calidad Verificable** | 949 pruebas de backend en verde, 0 errores TypeScript en gateway y frontend, BDD/Cucumber, pruebas basadas en propiedades |

---

</details>

## 🏗️ Arquitectura del Sistema

<details>
<summary>▶️ <strong>Haga clic para expandir / contraer esta sección</strong></summary>

### Diagrama de Módulos

```mermaid
flowchart TB
    subgraph UI["📱  FRONTEND — React 18 + Vite"]
        direction LR
        PAGES["Páginas\n─────────────\nDashboard · Playground\nAlgorithmExplorer · ConceptMap\nChallenges · Profile · Auth"]
        STORE["Zustand Store\n+ TanStack Query\n─────────────\nEstado de auth · caché de servidor"]
    end

    subgraph GW["🚪  GATEWAY — Express BFF"]
        direction TB
        MW["Cadena de Middleware\n─────────────────────\nHelmet · CORS · correlationId\ncircuitBreaker · rateLimiter\nfeatureFlags · responseCache"]
        ROUTES["Rutas\n────────────\nauth · users\nalgorithms · coreConcepts"]
    end

    subgraph BE["🏛️  BACKEND — Spring Boot 3.2 (Hexagonal)"]
        direction TB
        API["api\n────────────\nControllers REST\nWebSocket (STOMP)\nGlobalExceptionHandler (RFC 7807)"]
        APP["application\n────────────\nOrquestación de casos de uso"]
        DOM["domain\n────────────\nUser · Algorithm · Challenge\nProgress · shared (AggregateRoot)"]
        CORE["core\n────────────\nalgorithms · datastructures\nconcurrency · ml · compiler\nlogic · math · os · patterns"]
        INFRA["infrastructure\n────────────\npersistence · security\nmessaging · observability · web"]
    end

    subgraph DATA["🗄️  BASES DE DATOS"]
        direction LR
        MONGO[("MongoDB 7\nagregados principales")]
        H2[("H2\ndemos de concepto SQL")]
        REDIS[("Redis 7.2\nrate limits · idempotencia")]
        CASS[("Cassandra 4.1")]
        NEO[("Neo4j 5.17")]
        INFLUX[("InfluxDB 2.7")]
    end

    subgraph OBS["📊  OBSERVABILIDAD"]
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
    API -.->|"trazas OTel"| JAEGER
    API -.->|"métricas"| PROM --> GRAF
    INFRA -.->|"logs"| ELK

    style UI fill:#1e3a5f,color:#fff,stroke:#4a90d9
    style GW fill:#1a3a1a,color:#fff,stroke:#4caf50
    style BE fill:#3a1a1a,color:#fff,stroke:#e57373
    style DATA fill:#3a2a1a,color:#fff,stroke:#ffb74d
    style OBS fill:#2a1a3a,color:#fff,stroke:#ce93d8
```

### Capas de la Arquitectura

```mermaid
flowchart LR
    subgraph L1["📱 Presentación"]
        A1["React SPA"]
    end
    subgraph L2["🚪 Borde / BFF"]
        B1["Gateway Express\nCORS · Rate limit · JWT"]
    end
    subgraph L3["🏛️ Aplicación"]
        C1["API Spring Boot\nREST + WebSocket"]
    end
    subgraph L4["💾 Persistencia"]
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

## 🛠️ Stack Tecnológico

<details>
<summary>▶️ <strong>Haga clic para expandir / contraer esta sección</strong></summary>

<table>
<thead>
<tr>
<th>Capa</th>
<th>Tecnología</th>
<th>Versión</th>
<th>Propósito</th>
</tr>
</thead>
<tbody>
<tr>
<td rowspan="4"><strong>🏛️ Backend</strong></td>
<td>Java</td>
<td>21</td>
<td>Lenguaje, con `--enable-preview` y Virtual Threads (ADR-002)</td>
</tr>
<tr>
<td>Spring Boot</td>
<td>4.1.3</td>
<td>Web, WebSocket, Security, Validation, Actuator, AOP, Cache, Data MongoDB, Data JPA</td>
</tr>
<tr>
<td>JJWT</td>
<td>(gestionado)</td>
<td>Emisión y validación de tokens JWT de acceso/refresh</td>
</tr>
<tr>
<td>MapStruct + Lombok</td>
<td>(gestionado)</td>
<td>Mapeo de DTO y reducción de código repetitivo</td>
</tr>
<tr>
<td rowspan="6"><strong>🗄️ Datos</strong></td>
<td>MongoDB</td>
<td>7.0</td>
<td>Almacén principal de agregados (usuarios, progreso, catálogo de algoritmos)</td>
</tr>
<tr>
<td>H2</td>
<td>(embebido, modo PostgreSQL)</td>
<td>Demos de conceptos SQL vía `SqlConceptsService`</td>
</tr>
<tr>
<td>Redis</td>
<td>7.2-alpine</td>
<td>Rate limiting distribuido (sorted set), claves de idempotencia</td>
</tr>
<tr>
<td>Cassandra</td>
<td>4.1</td>
<td>Demo de almacén wide-column</td>
</tr>
<tr>
<td>Neo4j</td>
<td>5.17-community</td>
<td>Demo de almacén de grafos (con APOC)</td>
</tr>
<tr>
<td>InfluxDB</td>
<td>2.7-alpine</td>
<td>Demo de almacén de series temporales</td>
</tr>
<tr>
<td rowspan="2"><strong>🚪 Gateway</strong></td>
<td>TypeScript / Node.js</td>
<td>TS 5.4</td>
<td>Lenguaje y runtime del BFF</td>
</tr>
<tr>
<td>Express + Helmet + Zod</td>
<td>Express 4.19</td>
<td>Enrutamiento, cabeceras de seguridad, validación de esquema de las solicitudes reenviadas</td>
</tr>
<tr>
<td rowspan="3"><strong>📱 Frontend</strong></td>
<td>React</td>
<td>18.3</td>
<td>Árbol de componentes de la UI</td>
</tr>
<tr>
<td>Vite</td>
<td>5.2</td>
<td>Servidor de desarrollo y bundler</td>
</tr>
<tr>
<td>Zustand + TanStack Query</td>
<td>4.5 / 5.40</td>
<td>Estado de cliente y caché de estado de servidor</td>
</tr>
<tr>
<td rowspan="4"><strong>☁️ Ops</strong></td>
<td>Docker Compose</td>
<td>3.9</td>
<td>Orquestación local multi-servicio (`docker-compose.yml`, `.observability.yml`)</td>
</tr>
<tr>
<td>Kubernetes / Kustomize</td>
<td>base + overlays</td>
<td>`kubernetes/base` + overlays `staging`/`production`, HPA, blue-green</td>
</tr>
<tr>
<td>Terraform</td>
<td>—</td>
<td>Bootstrap de nube (`terraform/bootstrap`, `terraform/main.tf`)</td>
</tr>
<tr>
<td>Ansible</td>
<td>—</td>
<td>Aprovisionamiento de VMs (`ansible/playbooks/deploy-conceptualware.yml`)</td>
</tr>
<tr>
<td rowspan="2"><strong>📊 Observabilidad</strong></td>
<td>Prometheus + Grafana</td>
<td>v2.48.1 / 10.2.3</td>
<td>Recolección de métricas y dashboards</td>
</tr>
<tr>
<td>Jaeger + ELK</td>
<td>1.53 / 8.11.3</td>
<td>Trazado distribuido y agregación de logs</td>
</tr>
</tbody>
</table>

---

</details>

## 🎨 Patrones de Diseño Aplicados

<details>
<summary>▶️ <strong>Haga clic para expandir / contraer esta sección</strong></summary>

| Patrón | Dónde | Justificación |
|---------|-------|-----------|
| 🏛️ **Hexagonal / Ports & Adapters** | `domain` → `application` → `infrastructure` → `api` | Los algoritmos del `core` siguen siendo importables sin arrastrar la pila STOMP/web (ver `SortingAlgorithms`) |
| 🧱 **Aggregate Root** | `domain.shared.AggregateRoot`, `domain.user.User` | Centraliza identidad, timestamps y registro de eventos de dominio |
| 📣 **Domain Events** | `domain.shared.DomainEvent` (clase abstracta) + `DomainEventPublisher` | Desacopla los cambios de estado de los efectos secundarios; enrutado por `eventType` (string) |
| 🚪 **Backend-for-Frontend (BFF)** | `gateway/src/routes/*`, `gateway/src/middleware/*` | El gateway valida con Zod y hace proxy; ninguna lógica de negocio vive allí |
| 🔁 **Circuit Breaker** | `gateway/src/middleware/circuitBreaker.ts` | Evita fallos en cascada cuando el backend está indisponible |
| 🪣 **Rate Limiting en Sorted Set** | `gateway/src/middleware/rateLimiter.ts` + Redis | Límites consistentes entre réplicas del gateway (12-Factor VI) |
| 🧾 **Patrón Outbox** | Endpoints `/patterns/outbox*` del `CoreConceptsController` | Demuestra publicación confiable de eventos con evicción FIFO (`MAX_RETAINED_MESSAGES`) |
| 🧮 **Patrón Saga** | `/patterns/saga` del `CoreConceptsController` | Demuestra coordinación de transacciones distribuidas como endpoint de concepto |
| 🛡️ **RFC 7807 Problem Details** | `api.rest.GlobalExceptionHandler` | Contrato de error uniforme `ProblemDetail` con IDs de correlación |
| 🔒 **CSRF Double-Submit** | `infrastructure.security.CsrfDoubleSubmitFilter` + `CsrfTokenService` | Protección CSRF real, limitada a solicitudes autenticadas por cookie que cambian estado |
| 🔑 **Idempotency Key** | `infrastructure.web.IdempotencyService` | Los POSTs repetidos con la misma clave devuelven el resultado memorizado en lugar de reejecutarse |

---

</details>

## 📁 Estructura del Proyecto

<details>
<summary>▶️ <strong>Haga clic para expandir / contraer esta sección</strong></summary>

```
ConceptualWare/
│
├── 📄 CLAUDE.md                          # Notas de arquitectura, lista de antipatrones, historial de auditoría
├── 📄 Makefile                           # install / up / down / build / test / lint / typecheck / smoke
├── 📄 package.json                       # Orquestación raíz de Husky + lint-staged
├── 📄 docker-compose.yml                 # mongodb, backend, gateway, frontend, redis, cassandra, neo4j, influxdb
├── 📄 docker-compose.observability.yml   # jaeger, elasticsearch, logstash, kibana, prometheus, grafana
├── 📄 .env.example                       # Variables de entorno documentadas (Mongo, JWT, puertos)
│
├── 📂 backend/                           # Java 21 / Spring Boot 3.2 — servicio hexagonal
│   └── 📂 src/main/java/com/conceptualware/
│       ├── 📂 domain/                    # user · algorithm · challenge · progress · shared
│       ├── 📂 application/               # Orquestación de casos de uso
│       ├── 📂 infrastructure/            # persistence · security · messaging · observability · web
│       ├── 📂 api/                       # rest/ (7 controllers) · websocket/ (handler STOMP)
│       ├── 📂 security/                  # demos de MFA, rotación de claves, CSRF, zero-trust, cripto
│       └── 📂 core/                      # algorithms · datastructures · concurrency · ml · compiler
│                                          # logic · math · os · patterns — la biblioteca de los "800 conceptos"
│
├── 📂 gateway/                           # TypeScript / Express BFF
│   └── 📂 src/
│       ├── 📂 routes/                    # auth · users · algorithms · coreConcepts
│       ├── 📂 middleware/                # auth · rateLimiter · circuitBreaker · featureFlags · cache
│       ├── 📂 concepts/
│       ├── 📂 types/
│       └── 📂 utils/
│
├── 📂 frontend/                          # SPA React 18 + Vite
│   └── 📂 src/
│       ├── 📂 pages/                     # Dashboard · Playground · AlgorithmExplorer · ConceptMap
│       │                                 # Challenges · Profile · Login · Register
│       ├── 📂 components/                # DiffView · GraphVisualizer · ThemeToggle
│       ├── 📂 context/, 📂 store/, 📂 services/, 📂 types/
│
├── 📂 c-demos/                           # Demos independientes de punteros, memoria y concurrencia en C/C++ + Makefile
│
├── 📂 kubernetes/
│   ├── 📂 base/                          # Deployments, Services, HPA, Ingress, StatefulSets, DaemonSet
│   ├── 📂 overlays/                      # staging/, production/ (Kustomize)
│   └── 📂 deployments/                   # blue-green.yml
│
├── 📂 terraform/                         # main.tf, variables.tf, outputs.tf, bootstrap/
├── 📂 ansible/                           # playbooks/, roles/ (docker, nginx_lb), inventory/, templates/
├── 📂 observability/                     # prometheus.yml, aprovisionamiento de Grafana, pipeline de Logstash
├── 📂 docs/
│   ├── 📂 adr/                           # ADR-001..004 (hexagonal, virtual threads, ML-en-Java, tokens)
│   ├── 📂 design/                        # PlantUML: C4, DFD/BPMN, ER, UML
│   └── 📂 methodologies/                 # Kanban, SAFe PI planning, proceso Scrum
├── 📂 scripts/                           # smoke-test.sh y otras automatizaciones
├── 📂 .github/                           # workflows de CI/CD
├── 📂 .husky/                            # hook de pre-commit → lint-staged
│
├── 📄 README.md                          # 🇺🇸 Inglés (primario)
├── 📄 README_PT.md                       # 🇧🇷 Português
└── 📄 README_ES.md                       # 🇪🇸 Español
```

---

</details>

## 📦 Módulos del Sistema

<details>
<summary>Haga clic para expandir o contraer esta sección</summary>

Consulte la lista de funciones existente y los paquetes del código para conocer los módulos concretos de este repositorio.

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

*800 conceptos, un monorepo, cero diapositivas.*

[![Java](https://img.shields.io/badge/Core-Java%2021-ED8B00?style=flat-square&logo=openjdk&logoColor=white)](https://openjdk.org/)
[![Spring Boot](https://img.shields.io/badge/Backend-Spring%20Boot-6DB33F?style=flat-square&logo=springboot&logoColor=white)](https://spring.io/projects/spring-boot)
[![React](https://img.shields.io/badge/Frontend-React-61DAFB?style=flat-square&logo=react&logoColor=black)](https://react.dev/)
[![Tests](https://img.shields.io/badge/Pruebas%20Backend-949%20en%20verde-10B981?style=flat-square)]()
[![IaC](https://img.shields.io/badge/Ops-Docker%20%E2%86%92%20K8s%20%E2%86%92%20Terraform-8B5CF6?style=flat-square)]()

<br/>

```
"Todo algoritmo que puedas explicar, deberías poder ejecutarlo,
 y toda afirmación de este README debería poder señalar un archivo."
```

</div>
## 💼 Reglas de Negocio

<details>
<summary>▶️ <strong>Haga clic para expandir / contraer esta sección</strong></summary>

### 🔐 Reglas de Autenticación & Cuenta

| # | Regla | Aplicación |
|---|------|-------------|
| RN-01 | Las contraseñas deben satisfacer la misma política de complejidad en el gateway y el backend | El esquema Zod en `auth.ts` del gateway refleja el `@Pattern` del `RegisterRequest` del backend (SSOT) |
| RN-02 | Cinco inicios de sesión fallidos consecutivos bloquean la cuenta por 15 minutos | `User.recordFailedLogin()`, `isLockedOut()`, `lockoutRemaining()` |
| RN-03 | El registro no debe filtrar qué campo (email o username) ya existe | `AuthController.register` devuelve una respuesta de conflicto uniforme |
| RN-04 | Los tokens de acceso nunca se persisten en `localStorage` | Mantenidos en memoria en el cliente; el refresh token en `sessionStorage` (ADR-004, fase 1) |
| RN-05 | `JWT_SECRET` no puede tener fallback inseguro en el perfil `prod` | Backend y gateway fallan rápido si no está definido en prod |

### 🛡️ Reglas de Seguridad de Solicitudes

| # | Regla | Aplicación |
|---|------|-------------|
| RN-06 | Todo número controlado por el cliente que se convierte en tamaño de array, cantidad de hilos o duración de sleep debe tener un tope | `@Max`/`@Size` en los DTOs del `CoreConceptsController` (p. ej. `thread-benchmark`, `structured-fan-out`) |
| RN-07 | Las solicitudes que cambian estado y usan autenticación por cookie deben portar un token CSRF válido | `CsrfDoubleSubmitFilter` registrado después del filtro JWT; los clientes `Bearer` están exentos |
| RN-08 | Los POSTs repetidos con la misma `Idempotency-Key` devuelven el resultado memorizado | `infrastructure.web.IdempotencyService`; duplicado concurrente → `409` |
| RN-09 | Los tópicos de destino de WebSocket deben coincidir con una allowlist | `^[A-Za-z0-9_-]{1,64}$` en `AlgorithmWebSocketHandler` |

### 🏛️ Reglas Arquitectónicas

| # | Regla | Aplicación |
|---|------|-------------|
| RN-10 | El `core` nunca debe importar de `api` ni de `infrastructure` | Dependency Rule; los tipos compartidos (p. ej. `SortStep`) viven en `core` |
| RN-11 | Los eventos de dominio deben extender `DomainEvent` como clase, nunca como `record` | `DomainEvent` es una clase abstracta, por lo que los records no pueden extenderla |
| RN-12 | Las colecciones mutables internas nunca deben exponerse crudas vía `@Getter` | `Collections.unmodifiableSet/List` envuelve `roles`, `favorites`, `implementations`, etc. |
| RN-13 | El gateway no contiene lógica de negocio | Las rutas validan con Zod y hacen proxy; la lógica vive en el backend |

---

</details>

## ✅ Requisitos Funcionales

<details>
<summary>▶️ <strong>Haga clic para expandir / contraer esta sección</strong></summary>

| ID | Requisito | Prioridad | Estado |
|----|-------------|----------|--------|
| **RF-01** | El sistema deberá permitir el registro de usuario con verificación de unicidad de email/username | 🔴 Alta | ✅ Implementado |
| **RF-02** | El sistema deberá emitir tokens JWT de acceso y refresh al iniciar sesión | 🔴 Alta | ✅ Implementado |
| **RF-03** | El sistema deberá bloquear una cuenta tras 5 intentos de inicio de sesión fallidos durante 15 minutos | 🔴 Alta | ✅ Implementado |
| **RF-04** | El sistema deberá exponer un catálogo de algoritmos buscable | 🔴 Alta | ✅ Implementado |
| **RF-05** | El sistema deberá ejecutar un algoritmo seleccionado y devolver su resultado | 🔴 Alta | ✅ Implementado |
| **RF-06** | El sistema deberá transmitir frames de paso de algoritmos de ordenamiento vía WebSocket | 🔴 Alta | ✅ Implementado |
| **RF-07** | El sistema deberá rastrear el progreso de finalización de conceptos por usuario | 🔴 Alta | ✅ Implementado |
| **RF-08** | El sistema deberá exponer una tabla de clasificación del progreso de usuarios | 🟡 Media | ✅ Implementado |
| **RF-09** | El sistema deberá exponer algoritmos de grafos (SCC de Tarjan, Kosaraju) vía REST | 🟡 Media | ✅ Implementado |
| **RF-10** | El sistema deberá exponer demos de estructuras de datos (Fenwick, LRU, LFU, Bloom filter) vía REST | 🟡 Media | ✅ Implementado |
| **RF-11** | El sistema deberá exponer demos de algoritmos de cadenas (Z-search, Aho-Corasick) vía REST | 🟢 Baja | ✅ Implementado |
| **RF-12** | El sistema deberá exponer demos de concurrencia acotada (thread-benchmark, structured-fan-out) | 🟡 Media | ✅ Implementado |
| **RF-13** | El sistema deberá exponer endpoints de demo de los patrones Saga y Outbox | 🟢 Baja | ✅ Implementado |
| **RF-14** | El sistema deberá emitir un token CSRF y validar double-submit en solicitudes por cookie que cambian estado | 🔴 Alta | ✅ Implementado |
| **RF-15** | El sistema deberá aceptar informes de violación de CSP | 🟢 Baja | ✅ Implementado |
| **RF-16** | El sistema deberá exponer un endpoint de auditoría de seguridad | 🟢 Baja | ✅ Implementado |
| **RF-17** | El sistema deberá soportar POSTs idempotentes vía cabecera `Idempotency-Key` | 🟡 Media | ✅ Implementado |
| **RF-18** | El sistema deberá devolver `ProblemDetail` RFC 7807 para todos los errores de la API | 🔴 Alta | ✅ Implementado |
| **RF-19** | El sistema deberá soportar temas claro/oscuro en el frontend | 🟢 Baja | ✅ Implementado |
| **RF-20** | El sistema deberá proveer un playground de código con visualización de diferencias | 🟡 Media | ✅ Implementado |
| **RF-21** | El sistema deberá visualizar grafos de forma interactiva en el frontend | 🟡 Media | ✅ Implementado |
| **RF-22** | El sistema deberá desplegarse vía canario/rollback en CI | 🟡 Media | ✅ Implementado |
| **RF-23** | El sistema deberá migrar el almacenamiento del refresh token a una cookie HttpOnly | 🟡 Media | ⬜ Planificado (ADR-004 fase 2) |

---

</details>

## ⚡ Requisitos No Funcionales

<details>
<summary>▶️ <strong>Haga clic para expandir / contraer esta sección</strong></summary>

| ID | Categoría | Requisito | Objetivo |
|----|----------|-------------|--------|
| **RNF-01** | ⚡ Rendimiento | La visualización de pasos de ordenamiento no debe exceder una huella de memoria acotada | `MAX_STEP_VISUALIZATION_SIZE = 100`, tope duro |
| **RNF-02** | ⚡ Rendimiento | Ajuste del heap de la JVM para el contenedor backend | `-Xms512m -Xmx1g`, G1GC, `MaxGCPauseMillis=200` |
| **RNF-03** | 🔐 Seguridad | Sin fallback de secreto JWT en `prod` | Fallo rápido en el arranque (backend y gateway) |
| **RNF-04** | 🔐 Seguridad | Sin exposición de `/actuator/env` o consola H2 fuera del dev local | Controlado por perfil |
| **RNF-05** | 🔐 Seguridad | El rate limiting debe ser consistente entre réplicas del gateway | Redis SORTED SET, no `Map` en proceso, en prod |
| **RNF-06** | 🔐 Seguridad | Todo parámetro de tamaño/duración controlado por el cliente debe tener tope | `@Max`/`@Size` auditado en los endpoints `core-concepts` |
| **RNF-07** | ♿ Accesibilidad | Los controles de formulario deben tener etiquetas asociadas | WCAG 2.1 §1.3.1/§4.1.2, `htmlFor`/`id` en `PlaygroundPage` |
| **RNF-08** | 🧱 Mantenibilidad | El paquete `core` debe permanecer agnóstico de framework | Sin imports de `api`/`infrastructure` (Dependency Rule) |
| **RNF-09** | 🧪 Testabilidad | La suite de regresión del backend debe pasar | 949/949 pruebas en verde |
| **RNF-10** | 🧪 Testabilidad | Frontend y gateway deben compilar sin errores | 0 errores TypeScript, `npm run build` pasa en ambos |
| **RNF-11** | 🔍 Observabilidad | Los IDs de correlación deben propagarse del gateway al backend | Cabecera `X-Correlation-ID`, leída por `GlobalExceptionHandler` |
| **RNF-12** | 🔍 Observabilidad | Las trazas distribuidas deben ser exportables vía OTLP | `micrometer-tracing-bridge-otel` → Jaeger (4317/4318) |
| **RNF-13** | 📦 Desplegabilidad | Los despliegues deben soportar canario y rollback automático | Pipeline de CI/CD descrito en `CLAUDE.md` |
| **RNF-14** | 🐳 Portabilidad | El contenedor del frontend no debe ejecutarse como root | `USER nginx`, puerto no privilegiado 8080 |
| **RNF-15** | 🌍 Configuración | Todos los secretos/configuración provienen del entorno, nunca hardcoded | 12-Factor III; `.env.example` documenta cada variable |
| **RNF-16** | 🔁 Resiliencia | El gateway debe degradarse con elegancia cuando el backend está indisponible | Middleware `circuitBreaker.ts` |

---

</details>

## 🗄️ Modelo de Datos

<details>
<summary>▶️ <strong>Haga clic para expandir / contraer esta sección</strong></summary>

### Diagrama Entidad-Relación

```mermaid
erDiagram
    USER ||--o{ REFRESH_TOKEN : "emite"
    USER ||--o{ CONCEPT_PROGRESS : "rastrea"
    USER ||--o{ DOMAIN_EVENT : "levanta"
    ALGORITHM ||--o{ CONCEPT_PROGRESS : "completado vía"
    CHALLENGE ||--o{ CONCEPT_PROGRESS : "completado vía"
    ALGORITHM }o--|| ALGORITHM_CATALOG : "catalogado en"

    USER {
        string id "ObjectId de MongoDB"
        string username "único"
        string email "único"
        string passwordHash "bcrypt"
        set roles "no modificable"
        int failedLoginAttempts "reinicia al éxito"
        datetime lockoutUntil "opcional"
        datetime createdAt
        datetime updatedAt
    }

    REFRESH_TOKEN {
        string tokenId
        string userId "FK a USER"
        datetime expiresAt
        boolean revoked
    }

    CONCEPT_PROGRESS {
        string userId "FK a USER"
        string conceptSlug "FK a ALGORITHM o CHALLENGE"
        datetime completedAt
        boolean eligible "flag de elegibilidad"
    }

    ALGORITHM {
        string slug "único, URL-safe"
        string name
        string category "sorting | graph | dp | string | ..."
        string complexity "notación Big-O"
    }

    CHALLENGE {
        string id
        string title
        string difficulty
    }
```

### Colecciones de MongoDB (Sistema de Registro)

| Colección | Agregado respaldado | Notas |
|------------|-------------------|-------|
| `users` | `domain.user.User` | Sembrada/indexada vía `backend/src/main/resources/mongo-init.js` |
| `algorithms` | `domain.algorithm.*` | Catálogo servido por `AlgorithmController` |
| `challenges` | `domain.challenge.*` | Desafíos de código |
| `progress` | `domain.progress.*` | Finalización de conceptos por usuario, leída por `ConceptProgressController` |

### Estructuras en Memoria / Demo de Concepto

| Estructura | Dónde | Propósito |
|-----------|-------|---------|
| Esquema relacional H2 | `SqlConceptsService` (`ddl-auto: none`) | Demos de conceptos SQL, no el sistema de registro |
| Sorted sets de Redis | `rateLimiter.ts`, rate limiter del backend | Rate limiting de ventana deslizante, consistente entre réplicas |
| `Map` en proceso (`OutboxTable`) | Demo de outbox del `CoreConceptsController` | Evicción FIFO acotada en `MAX_RETAINED_MESSAGES = 1000` |
| Almacén de idempotencia en proceso | `infrastructure.web.IdempotencyService` | Limitación conocida: no compartido entre réplicas (documentado, se propone migración a Redis) |

---

</details>

## 🔄 Flujos del Sistema

<details>
<summary>▶️ <strong>Haga clic para expandir / contraer esta sección</strong></summary>

### Flujo de Inicio de Sesión

```mermaid
sequenceDiagram
    autonumber
    participant U as 👤 Usuario
    participant F as 📱 Frontend
    participant G as 🚪 Gateway
    participant B as 🏛️ Backend
    participant M as 🗄️ MongoDB

    U->>F: Envía credenciales
    F->>G: POST /api/v1/auth/login
    G->>G: Valida el cuerpo con Zod
    G->>B: Reenvía la solicitud (+ X-Correlation-ID)
    B->>M: Busca usuario por username/email
    M-->>B: Documento del usuario
    B->>B: bcrypt.matches(password, hash)
    alt Cuenta bloqueada
        B-->>G: 423 Locked (RFC 7807)
        G-->>F: Reenvía el error
    else Credenciales válidas
        B->>B: Emite JWT de acceso + refresh
        B-->>G: 200 OK + tokens
        G-->>F: Reenvía los tokens
        F->>F: Guarda el token de acceso en memoria,\nrefresh en sessionStorage
    end
```

### Flujo del Demo de Concurrencia Acotada

```mermaid
flowchart TD
    START([POST /core-concepts/concurrency/thread-benchmark]) --> VAL{taskCount <= 2000\nY delayMs <= 50?}
    VAL -- No --> REJECT[400 Bad Request\nRFC 7807 ProblemDetail]
    VAL -- Sí --> EXEC[Envía al bean\nvirtualThreadExecutor inyectado]
    EXEC --> RUN[Ejecuta tareas en virtual threads]
    RUN --> COLLECT[Recolecta resultados de tiempo]
    COLLECT --> RESP([200 OK + resultado del benchmark])

    style START fill:#1565C0,color:#fff
    style REJECT fill:#B71C1C,color:#fff
    style RESP fill:#2E7D32,color:#fff
```

### Flujo WebSocket de Visualización de Ordenamiento

```mermaid
sequenceDiagram
    autonumber
    participant U as 👤 Usuario
    participant F as 📱 Frontend
    participant WS as 📡 AlgorithmWebSocketHandler
    participant S as ⚙️ SortingAlgorithms

    U->>F: Selecciona algoritmo + array de entrada
    F->>WS: STOMP CONNECT /ws/execute-steps
    F->>WS: SEND destination=/topic/{sessionId}
    WS->>WS: Valida sessionId contra\n^[A-Za-z0-9_-]{1,64}$
    WS->>S: bubbleSortWithSteps(input, delayMs)
    S->>S: Guarda: input.length <= MAX_STEP_VISUALIZATION_SIZE
    loop cada paso
        S-->>WS: frame SortStep
        WS-->>F: STOMP MESSAGE /topic/{sessionId}
        F->>F: Renderiza el paso en GraphVisualizer
    end
```

### Flujo de Publicación Idempotente del Outbox

```mermaid
stateDiagram-v2
    [*] --> Pending: POST /patterns/outbox
    Pending --> KeyChecked: ¿Idempotency-Key presente?
    KeyChecked --> Replayed: Clave ya vista
    KeyChecked --> Executing: Clave nueva
    Executing --> Stored: Inserta en OutboxTable\n(evicción FIFO en 1000)
    Executing --> Released: Falla\n(clave liberada para reintento)
    Stored --> Published: POST /patterns/outbox/{id}/publish
    Replayed --> [*]: Devuelve resultado memorizado
    Published --> [*]
    Released --> [*]: 409 en duplicado concurrente
```

---

</details>

## 🔐 Seguridad
<details>
<summary>Haga clic para expandir o contraer esta secci?n</summary>

`security/` (distinto de `infrastructure/security/`) contiene demostraciones independientes conectadas a los flujos de autenticación y CSRF:

| Servicio | Responsabilidad |
|---------|-----------------|
| `AdvancedCryptographyService` | Demos de primitivas criptográficas |
| `CsrfTokenService` | Emisión de token CSRF double-submit, respaldado por `app.csrf.secret` / `CSRF_SECRET` |
| `KeyRotationService` | Demo de concepto de rotación de claves |
| `MFAService` | Demo de autenticación multifactor |
| `SecurityAuditService` | Sustenta `GET /api/v1/security/audit` |
| `SecurityVulnerabilityDemo` | Ilustra deliberadamente clases comunes de vulnerabilidad con fines didácticos |
| `ZeroTrustService` | Demo de concepto de zero-trust |

---

</details>
## 🚀 Instalación & Ejecución

<details>
<summary>▶️ <strong>Haga clic para expandir / contraer esta sección</strong></summary>

### Prerrequisitos

```bash
# Java 21 (backend)
java -version        # se espera 21 (las flags de preview en pom.xml deben coincidir con el JDK)

# Node.js 20+ (gateway + frontend)
node -v

# Docker + Docker Compose (ejecución local completa)
docker --version
docker compose version

# Opcional, para builds directos del backend sin Docker
mvn -v                # Maven NO está incluido en este repositorio; instálelo por separado
```

Copie la plantilla de entorno documentada antes de ejecutar cualquier cosa:

```bash
cp .env.example .env
# defina MONGO_ROOT_PASSWORD e MONGO_APP_PASSWORD distintos, além de REDIS_PASSWORD, NEO4J_AUTH e INFLUX_PASSWORD, com `openssl rand -hex 32`; defina JWT_SECRET e CSRF_SECRET com `openssl rand -base64 64`.
```

### Compilación

```bash
# Instala las dependencias de gateway + frontend
make install

# Compila gateway y frontend
make build

# Compila el backend (desde backend/, con Maven instalado)
cd backend && mvn clean package -DskipTests
```

### Ejecución

```bash
# Levanta la pila completa (mongodb, backend, gateway, frontend, redis, cassandra, neo4j, influxdb)
make up

# Levanta la pila de observabilidad por separado
docker compose -f docker-compose.observability.yml up -d

# Sigue los logs
make logs

# Derriba la pila
make down
```

**Endpoints de servicio una vez en ejecución**

| Servicio | URL |
|---------|-----|
| Frontend | http://localhost |
| Gateway | http://localhost:3001 |
| Backend | http://localhost:8080 |
| Grafana | http://localhost:3000 |
| Prometheus | http://localhost:9090 |
| Jaeger UI | http://localhost:16686 |
| Kibana | http://localhost:5601 |

### Objetivos de Make

| Objetivo | Propósito |
|--------|---------|
| `make install` | `npm install` en `gateway/` y `frontend/` |
| `make up` | `docker compose up -d --build` |
| `make down` | `docker compose down` |
| `make build` | Compila gateway y frontend |
| `make test` | Ejecuta las suites de prueba de gateway y frontend |
| `make lint` | Lint en gateway y frontend |
| `make typecheck` | Typecheck en gateway y frontend |
| `make smoke` | Ejecuta `scripts/smoke-test.sh` contra una pila en ejecución |
| `make logs` | `docker compose logs -f` |
| `make clean` | Elimina `node_modules` y artefactos de build de gateway/frontend |

### Configuración de Build

| Ajuste | Valor | Declarado en |
|---------|-------|-------------|
| Objetivo de la imagen base del backend | `production` | `docker-compose.yml` (`backend.build.target`) |
| Flags JVM del backend | `-XX:+UseG1GC -XX:MaxGCPauseMillis=200 -Xms512m -Xmx1g` | `docker-compose.yml` |
| Puerto del gateway | `3001` | `docker-compose.yml`, entorno del `gateway` |
| Argumentos de build del frontend | `VITE_API_URL`, `VITE_WS_URL` | `docker-compose.yml` (`frontend.build.args`) |
| Perfil de Spring | `prod` (predeterminado) | `SPRING_PROFILES_ACTIVE` de `docker-compose.yml` |
| Fuente de auth de Mongo | `admin` | URIs de conexión en `docker-compose.yml` |

---

</details>

## 🧪 Pruebas Automatizadas

<details>
<summary>▶️ <strong>Haga clic para expandir / contraer esta sección</strong></summary>

### Arquitectura de Pruebas

```mermaid
flowchart TB
    subgraph BE["🏛️ Backend — 33 archivos de prueba, JUnit 5"]
        direction TB
        UNIT["Pruebas unitarias\n─────────────\nAlgorithmsTest · SortingAlgorithmsTest\nDynamicProgrammingTest · GraphAlgorithmsTest\nDataStructuresTest · MLAlgorithmsTest · SVMTest"]
        PROP["Basadas en propiedades\n─────────────\nFenwickTreePropertyTest (jqwik)"]
        FUZZ["Fuzzing\n─────────────\nFuzzingTest"]
        GOLDEN["Golden / Snapshot\n─────────────\nGoldenFileTest · SnapshotTest"]
        BDD["BDD / Cucumber\n─────────────\nCucumberRunner · SortingStepDefinitions\nfeatures/*.feature"]
        SEC["Seguridad\n─────────────\nSecurityTest · DosHardeningTest\nPasswordPolicyContractTest · AuthFlowTest"]
        DEEP["Regresión de grafo profundo\n─────────────\nSccDeepGraphTest (cadena/ciclo de 100k vértices)"]
    end
    subgraph FE["📱 Frontend / Gateway"]
        VITEST["Vitest — pruebas unitarias del frontend"]
        JEST["Jest — pruebas unitarias del gateway"]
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

### Suites de Prueba del Backend (`backend/src/test/java`)

| Archivo | Enfoque |
|------|-------|
| `AuthFlowTest.java` | Flujo de autenticación de extremo a extremo, 25+ casos |
| `DosHardeningTest.java` | 10 casos que prueban los topes de DoS (visualización de pasos, saturación de BloomFilter, FIFO de outbox, idempotencia) |
| `SccDeepGraphTest.java` | Corrección de Tarjan/Kosaraju en una cadena y un ciclo de 100.000 vértices (sin stack overflow) |
| `FenwickTreePropertyTest.java` | Pruebas basadas en propiedades vía jqwik |
| `PasswordPolicyContractTest.java` | Contrasta el `@Pattern` del backend con el esquema Zod del gateway |
| `SecurityTest.java` | Aserciones generales de controles de seguridad |
| `GoldenFileTest.java`, `SnapshotTest.java` | Regresión golden-file/snapshot para salida determinística de algoritmos |
| `CucumberRunner.java` + `src/test/resources/features` | Escenarios BDD |
| `AlgorithmsTest`, `SortingAlgorithmsTest`, `DynamicProgrammingTest`, `GraphAlgorithmsTest`, `DataStructuresTest`, `AVLTreeTest` | Corrección de algoritmos/estructuras de datos centrales |
| `MLAlgorithmsTest`, `SVMTest`, `GRUXGBoostTest`, `GenerativeAndRLTest` | Demos de ML en Java (ADR-003) |
| `ConcurrencyPatternsTest`, `AdvancedConcurrencyPatternsTest` | Corrección de virtual threads y concurrencia estructurada |
| `CompilerTest`, `ControlFlowEngineTest`, `LogicEngineTest`, `LanguagePrimitivesTest` | Demos de conceptos de lenguaje/compilador |
| `OSConceptsTest`, `SqlConceptsTest`, `MicrokernelPatternTest`, `ApplicativeFunctorTest`, `FunctionalUtilsTest`, `OpenTelemetryServiceTest` | Suites de dominio de concepto restantes |

### Ejecutando las Pruebas

```bash
# Backend — suite completa (949 pruebas según la última auditoría registrada)
cd backend && mvn test

# Backend — solo pruebas unitarias, omitiendo integración/BDD
cd backend && mvn test -Dtest='!Cucumber*'

# Gateway
cd gateway && npm test

# Frontend
cd frontend && npm test -- --run

# Ambos, vía Makefile
make test
```

### Lista de Verificación de Aceptación Manual

| # | Escenario | Resultado esperado |
|---|----------|-----------------|
| 1 | Registrar un nuevo usuario | `201 Created`, ningún campo filtrado en un caso de conflicto |
| 2 | Iniciar sesión con contraseña incorrecta 5 veces | Cuenta bloqueada, respuesta estilo `423` durante 15 minutos |
| 3 | Ejecutar un algoritmo de ordenamiento con 1000+ elementos vía WebSocket | Solicitud rechazada o limitada a `MAX_STEP_VISUALIZATION_SIZE` |
| 4 | Enviar `thread-benchmark` con `taskCount=50000` | `400 Bad Request`, no un colgado de 13 horas |
| 5 | Repetir un POST con la misma `Idempotency-Key` | La segunda llamada devuelve el resultado memorizado, sin efecto secundario duplicado |
| 6 | Enviar dos POSTs concurrentes con la misma `Idempotency-Key` nueva | Uno tiene éxito, el otro devuelve `409` |
| 7 | Enviar un POST con CSRF inválido autenticado por cookie | Rechazado por `CsrfDoubleSubmitFilter` |
| 8 | Enviar un POST autenticado por `Bearer` sin token CSRF | Aceptado (los clientes Bearer están exentos por diseño) |
| 9 | Detener el backend, golpear el gateway | El circuit breaker se activa, el gateway se degrada con elegancia |
| 10 | Alternar el modo oscuro en el frontend | El tema persiste vía `ThemeToggle` |

---

</details>

## 📊 Métricas & Monitorización

<details>
<summary>▶️ <strong>Haga clic para expandir / contraer esta sección</strong></summary>

### Métricas del Código Base

| Métrica | Valor |
|--------|-------|
| Archivos fuente Java del backend | 114 |
| Archivos de prueba del backend | 33 |
| Controllers REST del backend | 7 |
| Paquetes de conceptos `core` del backend | 12 (algorithms, compiler, concurrency, control, datastructures, functional, logic, math, ml, os, patterns, más los subpaquetes sorting/dp/graph/string) |
| Módulos de ruta del gateway | 4 |
| Módulos de middleware del gateway | 7 |
| Páginas del frontend | 9 |
| Componentes reutilizables del frontend | 3 de nivel raíz (`DiffView`, `GraphVisualizer`, `ThemeToggle`) |
| Bases de datos conectadas en Compose | 6 (MongoDB, H2, Redis, Cassandra, Neo4j, InfluxDB) |
| ADRs registrados | 4 |
| Resultado de pruebas del backend verificado | 949/949 pasando (según el registro de auditoría de `CLAUDE.md`) |

### Señales en Tiempo de Ejecución

| Señal | Origen | Dónde observar |
|--------|--------|-------------------|
| Trazas de solicitudes HTTP | OpenTelemetry → OTLP | UI de Jaeger (`http://localhost:16686`) |
| Métricas de la aplicación | Micrometer → Prometheus | Prometheus (`http://localhost:9090`), dashboards de Grafana |
| Logs estructurados | Pipeline de Logstash | Kibana (`http://localhost:5601`) |
| Health checks | Spring Actuator, `/health` del gateway, healthchecks de Compose | `docker compose ps`, `curl /actuator/health` |
| Propagación de Correlation ID | Cabecera `X-Correlation-ID` | Logs del backend, `ProblemDetail.instance` del `GlobalExceptionHandler` |

### Comandos de Diagnóstico Útiles

```bash
# Salud del backend
curl -f http://localhost:8080/actuator/health

# Salud del gateway
curl -f http://localhost:3001/health

# Seguir solo los logs del contenedor backend
docker compose logs -f backend

# Verificar conectividad con Mongo
docker exec -it conceptualware-mongo mongosh --eval "db.adminCommand('ping')"

# Verificar Redis
docker exec -it conceptualware-redis redis-cli ping

# Ejecutar el smoke test contra una pila activa
make smoke
```

### Códigos de Respuesta Estandarizados

| Código | Significado | Origen |
|------|---------|--------|
| `200 OK` | Solicitud exitosa | Todos los controllers |
| `201 Created` | Recurso creado (p. ej. registro) | `AuthController` |
| `400 Bad Request` | Falla de validación, parámetro fuera de límite | `GlobalExceptionHandler` + DTOs `@Valid` |
| `401 Unauthorized` | JWT ausente/inválido | Cadena de filtros de Spring Security |
| `403 Forbidden` | Falla de CSRF o autorización | `CsrfDoubleSubmitFilter`, verificaciones de rol |
| `404 Not Found` | Slug de algoritmo desconocido, recurso desconocido | `AlgorithmController`, `ProblemDetail` |
| `409 Conflict` | Username/email duplicado, clave de idempotencia concurrente | `AuthController`, `IdempotencyService` |
| `423 Locked` (semánticamente) | Ventana de bloqueo de cuenta activa | Verificación de `User.isLockedOut()` en `AuthController` |
| `500 Internal Server Error` | Excepción inesperada | `GlobalExceptionHandler`, solo mensaje genérico |

---

</details>

## ⚠️ Limitaciones Conocidas

<details>
<summary>▶️ <strong>Haga clic para expandir / contraer esta sección</strong></summary>

> [!IMPORTANT]
> ConceptualWare es una plataforma de enseñanza/demostración. Su `CLAUDE.md` registra un proceso interno de auditoría deliberadamente adversarial; los siguientes elementos son los que permanecieron abiertos o son intencionales al momento de escribir este README.

| Categoría | Problema | Estado |
|----------|-------|--------|
| 🗃️ **Alcance del almacén de idempotencia** | `IdempotencyService` mantiene el estado en memoria de proceso, no compartido entre réplicas | ⚠️ Abierto — migrar a Redis `SET NX PX`, reflejando el rate limiter |
| 🍪 **Fase de almacenamiento de token** | El refresh token vive en `sessionStorage`, aún no es una cookie HttpOnly | ⚠️ Abierto — ADR-004 fase 2 |
| 🔓 **Clase de demo de vulnerabilidad** | `SecurityVulnerabilityDemo` muestra intencionalmente patrones inseguros | ➕ Intencional — aislada de `infrastructure.security`, usada con fines didácticos |
| 🔑 **Rotación de secreto JWT** | Sin rotación automatizada de la clave de firma activa | ⚠️ Abierto — `KeyRotationService` demuestra el mecanismo pero no está conectado al material de clave de producción |
| 🧰 **Desviación del toolchain local** | El POM habilita funciones preview de Java 21; el JDK local puede ser más nuevo (25 observado) | ⚠️ Abierto — mantener `--enable-preview` y la versión del JDK instalado sincronizados |
| 🛠️ **Maven no incluido** | No hay wrapper de Maven (`mvnw`) versionado en `backend/` | ⚠️ Abierto — añadir un wrapper para builds reproducibles sin Maven preinstalado |
| 🔒 **Configuración de Ansible Vault** | `ansible/vars/vault.yml.example` contiene marcadores | ➕ Copiar, reemplazar por secretos gestionados y cifrar el `vault.yml` real con Ansible Vault |
| 📄 **`package.json` raíz sin script `test`** | El paquete raíz solo conecta Husky/lint-staged; las pruebas son por workspace | ➕ Intencional — `make test` es el punto de entrada agregado documentado |
| 🧪 **Sin números de cobertura de frontend/gateway publicados en este README** | Existen umbrales de cobertura por configuración de `jest`/`vitest` pero no se resumen aquí | ⚠️ Abierto — exponer la cobertura en badges de CI |

> [!TIP]
> El siguiente paso de mayor valor es migrar `IdempotencyService` de memoria en proceso a Redis `SET NX PX`, usando exactamente el patrón ya probado por el rate limiter, para que las garantías de idempotencia se mantengan entre réplicas de gateway y backend.

</details>

### 📦 Backend — Biblioteca de Conceptos Core

<details>
<summary>▶️ <strong>Haga clic para expandir / contraer esta sección</strong></summary>

`backend/src/main/java/com/conceptualware/core/` es el corazón de la afirmación de los "800 conceptos": Java libre de framework que demuestra algoritmos y fundamentos de ciencias de la computación, importable sin traer consigo Spring ni la pila web.

| Paquete | Contenido | API |
|---------|----------|-----|
| `algorithms` | `SearchAlgorithms`, `IntroSort`, `BranchAndBound`, `CompressionAlgorithms`, `ConsensusAlgorithms`, `CryptographicAlgorithms` | Métodos utilitarios estáticos, ejercitados vía `AlgorithmController` y `CoreConceptsController` |
| `algorithms.sorting` | `SortingAlgorithms` (bubble/merge/quick con captura de pasos), `SortStep` | Guarda `MAX_STEP_VISUALIZATION_SIZE = 100` contra explosión de memoria O(n³) |
| `algorithms.dp` | `DynamicProgramming` | Problemas clásicos de DP (estilo mochila, distancia de edición, etc.) |
| `algorithms.graph` | `GraphAlgorithms` (Tarjan, Kosaraju, iterativos para evitar stack overflow) | `/api/v1/core-concepts/graph/scc/{tarjan,kosaraju}` |
| `algorithms.string` | `StringAlgorithms` (algoritmo Z, Aho-Corasick) | `/api/v1/core-concepts/strings/*` |
| `compiler` | Demos de lexer/parser/intérprete | Ejercitado por `CompilerTest` |
| `concurrency` | Demos de concurrencia estructurada y virtual threads | `/api/v1/core-concepts/concurrency/*`, con tope para evitar DoS |
| `control` | Demos de motor de control de flujo | `ControlFlowEngineTest` |
| `datastructures` | Árbol AVL, árbol de Fenwick, cachés LRU/LFU, Bloom filter | `/api/v1/core-concepts/datastructures/*` |
| `functional` | Demos de functor aplicativo y utilidades funcionales | `ApplicativeFunctorTest`, `FunctionalUtilsTest` |
| `logic` | Demos de motor de reglas/lógica | `LogicEngineTest` |
| `math` | Demos de algoritmos numéricos | Usado por pruebas de algoritmos y DP |
| `ml` | Demos estilo GRU/XGBoost, generativos/RL, SVM | `GRUXGBoostTest`, `SVMTest`, `MLAlgorithmsTest` (ADR-003) |
| `os` | Demos de conceptos de sistema operativo (planificación, memoria) | `OSConceptsTest` |
| `patterns` | Microkernel y otros demos de patrones de arquitectura | `MicrokernelPatternTest` |

---

### 🏛️ Backend — Capa de Dominio

`domain/` contiene los agregados y objetos de valor al estilo DDD.

| Componente | Paquete | Rol |
|-----------|---------|------|
| `AggregateRoot` | `domain.shared` | Clase base que provee identidad, timestamps, `registerEvent`/`pullDomainEvents` |
| `DomainEvent` | `domain.shared` | Clase abstracta; los eventos concretos deben ser `static final class … extends DomainEvent` (no pueden ser `record`s) |
| `DateRange`, `Percentage`, `Specification` | `domain.shared` | Objetos de valor y el patrón Specification para reglas de negocio componibles |
| `User` | `domain.user` | Agregado de identidad de autenticación: roles, estado de bloqueo (`recordFailedLogin`, `isLockedOut`, `lockoutRemaining`), getters de colección no modificables |
| `algorithm`, `challenge`, `progress` | `domain.*` | Agregados de catálogo de algoritmos, desafíos de código y progreso de conceptos |

---

### 🌐 Backend — API REST

Siete controllers bajo `api/rest/`, todos con raíz en `/api/v1`:

| Controller | Ruta base | Endpoints clave |
|-----------|-----------|----------------|
| `AuthController` | `/api/v1/auth` | `POST /register`, `POST /login`, `POST /refresh`, `POST /logout` |
| `UserController` | `/api/v1/users` | `GET /me`, `GET /leaderboard`, `GET /progress`, `GET /stats` |
| `AlgorithmController` | `/api/v1/algorithms` | `GET /`, `GET /search`, `GET /{slug}`, `POST /{slug}/execute`, `POST /{slug}/dp`, `POST /` |
| `ConceptProgressController` | `/api/v1/progress` | `POST /complete`, `GET /me`, `GET /me/eligibility` |
| `CoreConceptsController` | `/api/v1/core-concepts` | Graph SCC, Fenwick range-sum, LRU/LFU, Bloom filter, Z-search, Aho-Corasick, thread-benchmark, structured-fan-out, saga, outbox |
| `SecurityController` | `/api/v1/security` | `GET /csrf-token`, `POST /csp-report`, `GET /audit` |
| `GlobalExceptionHandler` | — | `@RestControllerAdvice` que emite respuestas `ProblemDetail` RFC 7807 |

---

### 📡 Backend — Capa WebSocket

`api.websocket.AlgorithmWebSocketHandler` transmite frames de paso de algoritmos de ordenamiento vía STOMP hacia `/ws/execute-steps`. Los tópicos de destino están namespaced por sesión mediante un patrón de allowlist (`^[A-Za-z0-9_-]{1,64}$`) para impedir que un usuario publique en el tópico de otro usuario. La visualización de pasos está limitada por `SortingAlgorithms.MAX_STEP_VISUALIZATION_SIZE = 100`, y el executor usado por mensaje es el bean inyectado `virtualThreadExecutor`, no una llamada ad hoc a `Executors.new*()`.

---

### 🚪 Gateway — BFF

`gateway/src/` es una capa Express ligera; nunca debe contener lógica de negocio (ver `CLAUDE.md`).

| Componente | Archivo | Rol |
|-----------|------|------|
| Middleware de autenticación | `middleware/auth.ts` | Validación de JWT antes de que las solicitudes lleguen al backend |
| Circuit breaker | `middleware/circuitBreaker.ts` | Se activa cuando el backend está indisponible |
| Correlation ID | `middleware/correlationId.ts` | Propaga `X-Correlation-ID`, consumido por el `GlobalExceptionHandler` del backend |
| Rate limiter | `middleware/rateLimiter.ts` | Limitador en sorted set de Redis en prod, fallback en memoria en dev |
| Feature flags | `middleware/featureFlags.ts` | Alterna comportamiento a nivel de gateway |
| Caché de respuesta | `middleware/responseCache.ts` | Cachea GETs idempotentes |
| Rutas | `routes/{auth,users,algorithms,coreConcepts}.ts` | Proxies validados con Zod hacia el backend |

---

### 📱 Frontend — SPA React

`frontend/src/` — aplicación React construida con Vite.

| Área | Contenido |
|------|----------|
| `pages/` | `Dashboard`, `Playground`, `AlgorithmExplorer`, `AlgorithmDetail`, `ConceptMapPage`, `ChallengesPage`, `ProfilePage`, `LoginPage`, `RegisterPage` |
| `components/` | `DiffView`, `GraphVisualizer`, `ThemeToggle` |
| `store/` | Estado de cliente en Zustand (token de auth mantenido en memoria, no en `localStorage`) |
| `services/` | Clientes de API Axios apuntados al gateway |
| `context/`, `types/` | Proveedores de contexto React y tipos TypeScript compartidos |

---

### ☁️ Superficie de Operaciones

| Capa | Ubicación | Rol |
|-------|----------|------|
| Orquestación local | `docker-compose.yml`, `docker-compose.observability.yml` | Pila completa + pila de observabilidad, dos archivos compose separados |
| Kubernetes | `kubernetes/base/` + `kubernetes/overlays/{staging,production}/` | Patrón base/overlay de Kustomize, HPA, despliegue blue-green |
| Bootstrap de nube | `terraform/` | `main.tf`, `variables.tf`, `outputs.tf`, `bootstrap/` |
| Aprovisionamiento de VMs | `ansible/` | `playbooks/deploy-conceptualware.yml`, roles para `docker` y `nginx_lb` |
| Configuración de observabilidad | `observability/` | Config de scrape de Prometheus, aprovisionamiento de Grafana, pipeline de Logstash |

---

</details>

### 🔐 Seguridad

<details>
<summary>▶️ <strong>Haga clic para expandir / contraer esta sección</strong></summary>

### Controles Implementados

| Control | Implementación | Efecto |
|---------|---------------|--------|
| 🔐 **Auth JWT con secreto fail-fast** | `JWT_SECRET` obligatorio, sin fallback en `prod` (backend + gateway) | Ningún secreto silenciosamente débil llega a producción |
| 🔒 **Hashing de contraseñas con Bcrypt** | `spring-security-crypto` | Las contraseñas nunca se almacenan en texto plano ni en forma reversible |
| 🚫 **Bloqueo de cuenta** | `User.recordFailedLogin()` / `isLockedOut()` | 5 intentos fallidos → bloqueo de 15 minutos |
| 🛡️ **Contrato de error RFC 7807** | `GlobalExceptionHandler` | Las excepciones inesperadas registran la pila pero nunca filtran `ex.getMessage()` al cliente (OWASP A05) |
| 🧾 **CSRF double-submit** | `CsrfDoubleSubmitFilter` después del filtro JWT | Protección real solo para solicitudes autenticadas por cookie que cambian estado |
| 🪣 **Rate limiting distribuido** | Redis SORTED SET en prod | Límites consistentes entre réplicas del gateway (fallback en memoria para dev/test) |
| 🔑 **Claves de idempotencia** | `IdempotencyService` | Previene efectos secundarios duplicados en POSTs reintentados; duplicado concurrente → 409 |
| 🧱 **Superficie de DoS acotada** | `@Max`/`@Size` en los DTOs de `core-concepts`, `MAX_STEP_VISUALIZATION_SIZE`, `MAX_RETAINED_MESSAGES` | Limita el costo de memoria, hilos y tiempo de cada endpoint público de demo |
| 🏷️ **Allowlist de tópicos** | `AlgorithmWebSocketHandler` | Impide la inyección de tópicos STOMP en la sesión de otro usuario |
| 📦 **Getters de colección no modificables** | `User.getRoles()`, etc. | Impide la mutación externa del estado interno del agregado |
| 🐳 **Contenedor frontend sin root** | `frontend/Dockerfile` → `USER nginx`, puerto 8080 | Reduce el radio de impacto de una fuga de contenedor |
| 🕵️ **Sin actuator/env ni consola H2 expuestos** | Controlado por perfil en `prod` | Impide la filtración de entorno/secretos vía endpoints de gestión |

### Limitaciones de Seguridad Conocidas

> [!WARNING]
> Estas son compensaciones documentadas e intencionales del diseño actual, no bugs desapercibidos.

| Limitación | Riesgo | Camino de mitigación |
|------------|------|-----------------|
| 🗃️ **Almacén de idempotencia en proceso** | No compartido entre réplicas de gateway/backend | Migrar a Redis `SET NX PX`, el mismo patrón ya usado por el rate limiter |
| 🍪 **Refresh token en `sessionStorage`, no en cookie HttpOnly** | Aún alcanzable por un payload XSS, aunque menos expuesto que `localStorage` | ADR-004 fase 2: migrar a cookie HttpOnly |
| 🔓 **`SecurityVulnerabilityDemo` ilustra patrones inseguros intencionalmente** | Podría confundirse con orientación de producción si se lee fuera de contexto | El nombre de la clase y el paquete dejan la intención explícita; se mantiene aislado de `infrastructure.security` |
| 🧪 **MongoDB embebido usado en pruebas** | Las credenciales/config solo de prueba podrían divergir de los supuestos de prod | `de.flapdoodle.embed.mongo` es de alcance de prueba únicamente, no se envía a producción |
| 📄 **Secretos en bóveda de Ansible (`vars/vault.yml`)** | El archivo de vault nunca debe confirmarse sin cifrar | El cifrado de Ansible Vault es responsabilidad del operador fuera de este repositorio |
| 🧯 **Sin rotación automática de secreto para `JWT_SECRET`** | Secreto estático de larga vida en `.env`/`secret.yml` de K8s | `KeyRotationService` demuestra el mecanismo pero no está conectado para rotar la clave de firma JWT real |

---

</details>
