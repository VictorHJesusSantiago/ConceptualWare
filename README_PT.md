<div align="center">

**🌐 Choose Language / Selecione o Idioma / Elija el Idioma**

[![🇺🇸 English](https://img.shields.io/badge/🇺🇸%20English-README.md-005CA5?style=for-the-badge)](README.md)&nbsp;&nbsp;&nbsp;[![🇧🇷 Português](https://img.shields.io/badge/🇧🇷%20Português-Atual-009C3B?style=for-the-badge)](README_PT.md)&nbsp;&nbsp;&nbsp;[![🇪🇸 Español](https://img.shields.io/badge/🇪🇸%20Español-README__ES.md-C60B1E?style=for-the-badge)](README_ES.md)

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
                    Uma Plataforma Poliglota de Inteligência para Desenvolvedores — 800+ Conceitos de CS em Código Funcional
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

> **Um monorepo que demonstra engenharia de software de nível produção construindo-a, não apresentando slides sobre ela.**
> Backend Java hexagonal, gateway BFF em TypeScript, frontend React e toda a stack de operações ao redor.

<br/>

![Services](https://img.shields.io/badge/Serviços%20em%20Execução-3-005CA5?style=flat-square)
![Backend Tests](https://img.shields.io/badge/Testes%20Backend-949%20passando-10B981?style=flat-square)
![Java Files](https://img.shields.io/badge/Arquivos%20Java%20Backend-114-ED8B00?style=flat-square)
![Databases](https://img.shields.io/badge/Bancos%20de%20Dados-6-3DDC84?style=flat-square)
![IaC](https://img.shields.io/badge/IaC-Terraform%20%2B%20Ansible%20%2B%20K8s-8B5CF6?style=flat-square)

</div>

---

## 📑 Índice

<details>
<summary>▶️ <strong>Clique para expandir / recolher esta seção</strong></summary>

<table>
<tr>
<td valign="top" width="50%">

**🏗️ Sistema**
- [Visão Geral](#-visão-geral)
- [Arquitetura do Sistema](#-arquitetura-do-sistema)
- [Stack Tecnológica](#-stack-tecnológica)
- [Padrões de Projeto](#-padrões-de-projeto-aplicados)
- [Estrutura do Projeto](#-estrutura-do-projeto)

**📦 Módulos**
- [Backend — Biblioteca de Conceitos Core](#-backend--biblioteca-de-conceitos-core)
- [Backend — Camada de Domínio](#-backend--camada-de-domínio)
- [Backend — API REST](#-backend--api-rest)
- [Backend — Camada WebSocket](#-backend--camada-websocket)
- [Backend — Serviços de Segurança](#-backend--serviços-de-segurança)
- [Gateway — BFF](#-gateway--bff)
- [Frontend — SPA React](#-frontend--spa-react)
- [Superfície de Operações](#-superfície-de-operações)

</td>
<td valign="top" width="50%">

**💼 Negócio**
- [Regras de Negócio](#-regras-de-negócio)
- [Requisitos Funcionais](#-requisitos-funcionais)
- [Requisitos Não Funcionais](#-requisitos-não-funcionais)

**📐 Design**
- [Modelo de Dados](#-modelo-de-dados)
- [Fluxos do Sistema](#-fluxos-do-sistema)

**🔐 Segurança & Ops**
- [Segurança](#-segurança)
- [Instalação & Execução](#-instalação--execução)
- [Testes Automatizados](#-testes-automatizados)
- [Métricas & Monitoramento](#-métricas--monitoramento)
- [Limitações Conhecidas](#-limitações-conhecidas)

</td>
</tr>
</table>

---

</details>

## 🌟 Visão Geral

<details>
<summary>▶️ <strong>Clique para expandir / recolher esta seção</strong></summary>

**ConceptualWare** é um monorepo poliglota cujo objetivo explícito é demonstrar mais de 800 conceitos de engenharia de software como *código funcional e testado*, não como slides. Ele entrega três serviços em tempo de execução: um **backend Java 21 / Spring Boot 3.2** com camadas em estilo hexagonal (`domain` → `application` → `infrastructure` → `api`) mais uma grande biblioteca `core/*` de demos de algoritmos, estruturas de dados, ML e compiladores; um **gateway TypeScript/Express** atuando como um Backend-for-Frontend leve (cabeçalhos de segurança, CORS, rate limiting, validação de JWT, proxy de requisições); e um **frontend React 18 / Vite**.

A persistência é deliberadamente ampla, tanto como sistema de registro quanto como superfície de ensino: o **MongoDB** guarda os agregados principais (usuários, progresso, catálogo de algoritmos), enquanto **H2** embutido e **Redis** demonstram conceitos SQL e chave-valor lado a lado. O Compose também conecta **Cassandra**, **Neo4j** e **InfluxDB**, para que conceitos de coluna larga, grafos e séries temporais tenham um backend real com quem conversar, ainda que o código da aplicação os exercite seletivamente através dos endpoints `core-concepts`.

A superfície de operações espelha a caixa de ferramentas de um time de plataforma real: Docker Compose para orquestração local, manifestos Kubernetes (base + overlays `staging`/`production` via Kustomize), Terraform para bootstrap de nuvem, playbooks Ansible para provisionamento de VMs, e uma stack de observabilidade Prometheus/Grafana/Jaeger/ELK definida em `docker-compose.observability.yml`. O `CLAUDE.md` na raiz do repositório documenta um ledger contínuo de dívida técnica e um histórico de auditoria de segurança que o próprio código já absorveu (hardening de JWT, rate limiting apoiado em Redis, respostas de erro RFC 7807, CSRF double-submit, guardas de DoS nos demos de concorrência).

### 🎯 Objetivos do Sistema

| Objetivo | Descrição |
|-----------|-------------|
| 📚 **Cobertura de Conceitos** | Codificar 800+ conceitos de CS/engenharia de software como código Java/TypeScript/React executável e testado |
| 🏛️ **Backend Hexagonal** | Manter a lógica de algoritmos do `core` livre de imports de `api`/`infrastructure` (Dependency Rule aplicada) |
| 🔐 **Autenticação Real** | Tokens JWT de acesso + refresh, hashing de senha com bcrypt, bloqueio após 5 tentativas falhas |
| 🛡️ **Segurança no BFF** | O gateway centraliza CORS, cabeçalhos Helmet, rate limiting e validação de JWT antes que o backend veja a requisição |
| 🗄️ **Persistência Poliglota** | MongoDB como sistema de registro; H2, Redis, Cassandra, Neo4j, InfluxDB como demos de conceito |
| 📡 **Visualização ao Vivo** | Streaming via STOMP/WebSocket de frames de passo de algoritmos de ordenação para o frontend |
| 🚀 **Ciclo de Vida Ops Completo** | Docker Compose → Kubernetes (overlays Kustomize) → Terraform → Ansible → CI/CD com deploys canário |
| 🧪 **Qualidade Verificável** | 949 testes de backend passando, 0 erros TypeScript em gateway e frontend, BDD/Cucumber, testes baseados em propriedades |

---

</details>

## 🏗️ Arquitetura do Sistema

<details>
<summary>▶️ <strong>Clique para expandir / recolher esta seção</strong></summary>

### Diagrama de Módulos

```mermaid
flowchart TB
    subgraph UI["📱  FRONTEND — React 18 + Vite"]
        direction LR
        PAGES["Páginas\n─────────────\nDashboard · Playground\nAlgorithmExplorer · ConceptMap\nChallenges · Profile · Auth"]
        STORE["Zustand Store\n+ TanStack Query\n─────────────\nEstado de auth · cache de servidor"]
    end

    subgraph GW["🚪  GATEWAY — Express BFF"]
        direction TB
        MW["Cadeia de Middleware\n─────────────────────\nHelmet · CORS · correlationId\ncircuitBreaker · rateLimiter\nfeatureFlags · responseCache"]
        ROUTES["Rotas\n────────────\nauth · users\nalgorithms · coreConcepts"]
    end

    subgraph BE["🏛️  BACKEND — Spring Boot 3.2 (Hexagonal)"]
        direction TB
        API["api\n────────────\nControllers REST\nWebSocket (STOMP)\nGlobalExceptionHandler (RFC 7807)"]
        APP["application\n────────────\nOrquestração de casos de uso"]
        DOM["domain\n────────────\nUser · Algorithm · Challenge\nProgress · shared (AggregateRoot)"]
        CORE["core\n────────────\nalgorithms · datastructures\nconcurrency · ml · compiler\nlogic · math · os · patterns"]
        INFRA["infrastructure\n────────────\npersistence · security\nmessaging · observability · web"]
    end

    subgraph DATA["🗄️  BANCOS DE DADOS"]
        direction LR
        MONGO[("MongoDB 7\nagregados principais")]
        H2[("H2\ndemos de conceito SQL")]
        REDIS[("Redis 7.2\nrate limit · idempotência")]
        CASS[("Cassandra 4.1")]
        NEO[("Neo4j 5.17")]
        INFLUX[("InfluxDB 2.7")]
    end

    subgraph OBS["📊  OBSERVABILIDADE"]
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
    API -.->|"traces OTel"| JAEGER
    API -.->|"métricas"| PROM --> GRAF
    INFRA -.->|"logs"| ELK

    style UI fill:#1e3a5f,color:#fff,stroke:#4a90d9
    style GW fill:#1a3a1a,color:#fff,stroke:#4caf50
    style BE fill:#3a1a1a,color:#fff,stroke:#e57373
    style DATA fill:#3a2a1a,color:#fff,stroke:#ffb74d
    style OBS fill:#2a1a3a,color:#fff,stroke:#ce93d8
```

### Camadas da Arquitetura

```mermaid
flowchart LR
    subgraph L1["📱 Apresentação"]
        A1["React SPA"]
    end
    subgraph L2["🚪 Borda / BFF"]
        B1["Gateway Express\nCORS · Rate limit · JWT"]
    end
    subgraph L3["🏛️ Aplicação"]
        C1["API Spring Boot\nREST + WebSocket"]
    end
    subgraph L4["💾 Persistência"]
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

## 🛠️ Stack Tecnológica

<details>
<summary>▶️ <strong>Clique para expandir / recolher esta seção</strong></summary>

<table>
<thead>
<tr>
<th>Camada</th>
<th>Tecnologia</th>
<th>Versão</th>
<th>Finalidade</th>
</tr>
</thead>
<tbody>
<tr>
<td rowspan="4"><strong>🏛️ Backend</strong></td>
<td>Java</td>
<td>21</td>
<td>Linguagem, com `--enable-preview` e Virtual Threads (ADR-002)</td>
</tr>
<tr>
<td>Spring Boot</td>
<td>4.1.3</td>
<td>Web, WebSocket, Security, Validation, Actuator, AOP, Cache, Data MongoDB, Data JPA</td>
</tr>
<tr>
<td>JJWT</td>
<td>(gerenciado)</td>
<td>Emissão e validação de tokens JWT de acesso/refresh</td>
</tr>
<tr>
<td>MapStruct + Lombok</td>
<td>(gerenciado)</td>
<td>Mapeamento de DTO e redução de boilerplate</td>
</tr>
<tr>
<td rowspan="6"><strong>🗄️ Dados</strong></td>
<td>MongoDB</td>
<td>7.0</td>
<td>Armazenamento principal de agregados (usuários, progresso, catálogo de algoritmos)</td>
</tr>
<tr>
<td>H2</td>
<td>(embutido, modo PostgreSQL)</td>
<td>Demos de conceitos SQL via `SqlConceptsService`</td>
</tr>
<tr>
<td>Redis</td>
<td>7.2-alpine</td>
<td>Rate limiting distribuído (sorted set), chaves de idempotência</td>
</tr>
<tr>
<td>Cassandra</td>
<td>4.1</td>
<td>Demo de armazenamento wide-column</td>
</tr>
<tr>
<td>Neo4j</td>
<td>5.17-community</td>
<td>Demo de armazenamento em grafo (com APOC)</td>
</tr>
<tr>
<td>InfluxDB</td>
<td>2.7-alpine</td>
<td>Demo de armazenamento de séries temporais</td>
</tr>
<tr>
<td rowspan="2"><strong>🚪 Gateway</strong></td>
<td>TypeScript / Node.js</td>
<td>TS 5.4</td>
<td>Linguagem e runtime do BFF</td>
</tr>
<tr>
<td>Express + Helmet + Zod</td>
<td>Express 4.19</td>
<td>Roteamento, cabeçalhos de segurança, validação de esquema das requisições proxied</td>
</tr>
<tr>
<td rowspan="3"><strong>📱 Frontend</strong></td>
<td>React</td>
<td>18.3</td>
<td>Árvore de componentes da UI</td>
</tr>
<tr>
<td>Vite</td>
<td>5.2</td>
<td>Servidor de desenvolvimento e bundler</td>
</tr>
<tr>
<td>Zustand + TanStack Query</td>
<td>4.5 / 5.40</td>
<td>Estado do cliente e cache de estado do servidor</td>
</tr>
<tr>
<td rowspan="4"><strong>☁️ Ops</strong></td>
<td>Docker Compose</td>
<td>3.9</td>
<td>Orquestração local multi-serviço (`docker-compose.yml`, `.observability.yml`)</td>
</tr>
<tr>
<td>Kubernetes / Kustomize</td>
<td>base + overlays</td>
<td>`kubernetes/base` + overlays `staging`/`production`, HPA, blue-green</td>
</tr>
<tr>
<td>Terraform</td>
<td>—</td>
<td>Bootstrap de nuvem (`terraform/bootstrap`, `terraform/main.tf`)</td>
</tr>
<tr>
<td>Ansible</td>
<td>—</td>
<td>Provisionamento de VMs (`ansible/playbooks/deploy-conceptualware.yml`)</td>
</tr>
<tr>
<td rowspan="2"><strong>📊 Observabilidade</strong></td>
<td>Prometheus + Grafana</td>
<td>v2.48.1 / 10.2.3</td>
<td>Coleta de métricas e dashboards</td>
</tr>
<tr>
<td>Jaeger + ELK</td>
<td>1.53 / 8.11.3</td>
<td>Rastreamento distribuído e agregação de logs</td>
</tr>
</tbody>
</table>

---

</details>

## 🎨 Padrões de Projeto Aplicados

<details>
<summary>▶️ <strong>Clique para expandir / recolher esta seção</strong></summary>

| Padrão | Onde | Justificativa |
|---------|-------|-----------|
| 🏛️ **Hexagonal / Ports & Adapters** | `domain` → `application` → `infrastructure` → `api` | Os algoritmos do `core` permanecem importáveis sem arrastar a stack STOMP/web (ver `SortingAlgorithms`) |
| 🧱 **Aggregate Root** | `domain.shared.AggregateRoot`, `domain.user.User` | Centraliza identidade, timestamps e registro de eventos de domínio |
| 📣 **Domain Events** | `domain.shared.DomainEvent` (classe abstrata) + `DomainEventPublisher` | Desacopla mudanças de estado de efeitos colaterais; roteado por `eventType` (string) |
| 🚪 **Backend-for-Frontend (BFF)** | `gateway/src/routes/*`, `gateway/src/middleware/*` | O gateway valida com Zod e faz proxy; nenhuma lógica de negócio vive ali |
| 🔁 **Circuit Breaker** | `gateway/src/middleware/circuitBreaker.ts` | Evita falha em cascata quando o backend está indisponível |
| 🪣 **Rate Limiting em Sorted Set** | `gateway/src/middleware/rateLimiter.ts` + Redis | Limites consistentes entre réplicas do gateway (12-Factor VI) |
| 🧾 **Padrão Outbox** | Endpoints `/patterns/outbox*` do `CoreConceptsController` | Demonstra publicação confiável de eventos com evicção FIFO (`MAX_RETAINED_MESSAGES`) |
| 🧮 **Padrão Saga** | `/patterns/saga` do `CoreConceptsController` | Demonstra coordenação de transações distribuídas como endpoint de conceito |
| 🛡️ **RFC 7807 Problem Details** | `api.rest.GlobalExceptionHandler` | Contrato de erro uniforme `ProblemDetail` com IDs de correlação |
| 🔒 **CSRF Double-Submit** | `infrastructure.security.CsrfDoubleSubmitFilter` + `CsrfTokenService` | Proteção CSRF real, restrita a requisições autenticadas por cookie que mudam estado |
| 🔑 **Idempotency Key** | `infrastructure.web.IdempotencyService` | POSTs repetidos com a mesma chave retornam o resultado memorizado em vez de reexecutar |

---

</details>

## 📁 Estrutura do Projeto

<details>
<summary>▶️ <strong>Clique para expandir / recolher esta seção</strong></summary>

```
ConceptualWare/
│
├── 📄 CLAUDE.md                          # Notas de arquitetura, lista de anti-padrões, histórico de auditoria
├── 📄 Makefile                           # install / up / down / build / test / lint / typecheck / smoke
├── 📄 package.json                       # Orquestração raiz de Husky + lint-staged
├── 📄 docker-compose.yml                 # mongodb, backend, gateway, frontend, redis, cassandra, neo4j, influxdb
├── 📄 docker-compose.observability.yml   # jaeger, elasticsearch, logstash, kibana, prometheus, grafana
├── 📄 .env.example                       # Variáveis de ambiente documentadas (Mongo, JWT, portas)
│
├── 📂 backend/                           # Java 21 / Spring Boot 3.2 — serviço hexagonal
│   └── 📂 src/main/java/com/conceptualware/
│       ├── 📂 domain/                    # user · algorithm · challenge · progress · shared
│       ├── 📂 application/               # Orquestração de casos de uso
│       ├── 📂 infrastructure/            # persistence · security · messaging · observability · web
│       ├── 📂 api/                       # rest/ (7 controllers) · websocket/ (handler STOMP)
│       ├── 📂 security/                  # demos de MFA, rotação de chaves, CSRF, zero-trust, cripto
│       └── 📂 core/                      # algorithms · datastructures · concurrency · ml · compiler
│                                          # logic · math · os · patterns — a biblioteca dos "800 conceitos"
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
├── 📂 c-demos/                           # Demos autônomos de ponteiros, memória e concorrência em C/C++ + Makefile
│
├── 📂 kubernetes/
│   ├── 📂 base/                          # Deployments, Services, HPA, Ingress, StatefulSets, DaemonSet
│   ├── 📂 overlays/                      # staging/, production/ (Kustomize)
│   └── 📂 deployments/                   # blue-green.yml
│
├── 📂 terraform/                         # main.tf, variables.tf, outputs.tf, bootstrap/
├── 📂 ansible/                           # playbooks/, roles/ (docker, nginx_lb), inventory/, templates/
├── 📂 observability/                     # prometheus.yml, provisionamento do Grafana, pipeline do Logstash
├── 📂 docs/
│   ├── 📂 adr/                           # ADR-001..004 (hexagonal, virtual threads, ML-em-Java, tokens)
│   ├── 📂 design/                        # PlantUML: C4, DFD/BPMN, ER, UML
│   └── 📂 methodologies/                 # Kanban, SAFe PI planning, processo Scrum
├── 📂 scripts/                           # smoke-test.sh e outras automações
├── 📂 .github/                           # workflows de CI/CD
├── 📂 .husky/                            # hook de pre-commit → lint-staged
│
├── 📄 README.md                          # 🇺🇸 Inglês (primário)
├── 📄 README_PT.md                       # 🇧🇷 Português
└── 📄 README_ES.md                       # 🇪🇸 Español
```

---

</details>

## 📦 Módulos do Sistema

<details>
<summary>Clique para expandir / recolher esta seção</summary>

Consulte a lista de recursos existente e os pacotes do código para conhecer os módulos concretos deste repositório.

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

*800 conceitos, um monorepo, zero slideware.*

[![Java](https://img.shields.io/badge/Core-Java%2021-ED8B00?style=flat-square&logo=openjdk&logoColor=white)](https://openjdk.org/)
[![Spring Boot](https://img.shields.io/badge/Backend-Spring%20Boot-6DB33F?style=flat-square&logo=springboot&logoColor=white)](https://spring.io/projects/spring-boot)
[![React](https://img.shields.io/badge/Frontend-React-61DAFB?style=flat-square&logo=react&logoColor=black)](https://react.dev/)
[![Tests](https://img.shields.io/badge/Testes%20Backend-949%20verdes-10B981?style=flat-square)]()
[![IaC](https://img.shields.io/badge/Ops-Docker%20%E2%86%92%20K8s%20%E2%86%92%20Terraform-8B5CF6?style=flat-square)]()

<br/>

```
"Todo algoritmo que você consegue explicar, você deveria conseguir executar —
 e toda afirmação neste README deveria conseguir apontar para um arquivo."
```

</div>
## 💼 Regras de Negócio

<details>
<summary>▶️ <strong>Clique para expandir / recolher esta seção</strong></summary>

### 🔐 Regras de Autenticação & Conta

| # | Regra | Aplicação |
|---|------|-------------|
| RN-01 | As senhas devem satisfazer a mesma política de complexidade no gateway e no backend | O schema Zod em `auth.ts` do gateway espelha o `@Pattern` do `RegisterRequest` do backend (SSOT) |
| RN-02 | Cinco logins falhos consecutivos bloqueiam a conta por 15 minutos | `User.recordFailedLogin()`, `isLockedOut()`, `lockoutRemaining()` |
| RN-03 | O registro não deve vazar qual campo (email ou username) já existe | `AuthController.register` retorna uma resposta de conflito uniforme |
| RN-04 | Tokens de acesso nunca são persistidos em `localStorage` | Mantidos em memória no cliente; refresh token em `sessionStorage` (ADR-004, fase 1) |
| RN-05 | `JWT_SECRET` não pode ter fallback inseguro no perfil `prod` | Backend e gateway falham rápido se não definido em prod |

### 🛡️ Regras de Segurança de Requisição

| # | Regra | Aplicação |
|---|------|-------------|
| RN-06 | Todo número controlado pelo cliente que vira tamanho de array, contagem de threads ou duração de sleep deve ter teto | `@Max`/`@Size` nos DTOs do `CoreConceptsController` (ex.: `thread-benchmark`, `structured-fan-out`) |
| RN-07 | Requisições que mudam estado e usam autenticação por cookie devem carregar um token CSRF válido | `CsrfDoubleSubmitFilter` registrado após o filtro JWT; clientes `Bearer` são isentos |
| RN-08 | POSTs repetidos com a mesma `Idempotency-Key` retornam o resultado memorizado | `infrastructure.web.IdempotencyService`; duplicata concorrente → `409` |
| RN-09 | Tópicos de destino do WebSocket devem corresponder a uma allowlist | `^[A-Za-z0-9_-]{1,64}$` em `AlgorithmWebSocketHandler` |

### 🏛️ Regras Arquiteturais

| # | Regra | Aplicação |
|---|------|-------------|
| RN-10 | O `core` nunca deve importar de `api` ou `infrastructure` | Dependency Rule; tipos compartilhados (ex.: `SortStep`) vivem no `core` |
| RN-11 | Eventos de domínio devem estender `DomainEvent` como classe, nunca como `record` | `DomainEvent` é uma classe abstrata, então records não podem estendê-la |
| RN-12 | Coleções mutáveis internas nunca devem ser expostas cruas via `@Getter` | `Collections.unmodifiableSet/List` envolve `roles`, `favorites`, `implementations`, etc. |
| RN-13 | O gateway não contém lógica de negócio | Rotas validam com Zod e fazem proxy; a lógica vive no backend |

---

</details>

## ✅ Requisitos Funcionais

<details>
<summary>▶️ <strong>Clique para expandir / recolher esta seção</strong></summary>

| ID | Requisito | Prioridade | Status |
|----|-------------|----------|--------|
| **RF-01** | O sistema deve permitir registro de usuário com verificação de unicidade de email/username | 🔴 Alta | ✅ Implementado |
| **RF-02** | O sistema deve emitir tokens JWT de acesso e refresh no login | 🔴 Alta | ✅ Implementado |
| **RF-03** | O sistema deve bloquear uma conta após 5 tentativas de login falhas por 15 minutos | 🔴 Alta | ✅ Implementado |
| **RF-04** | O sistema deve expor um catálogo de algoritmos pesquisável | 🔴 Alta | ✅ Implementado |
| **RF-05** | O sistema deve executar um algoritmo selecionado e retornar seu resultado | 🔴 Alta | ✅ Implementado |
| **RF-06** | O sistema deve transmitir frames de passo de algoritmos de ordenação via WebSocket | 🔴 Alta | ✅ Implementado |
| **RF-07** | O sistema deve rastrear o progresso de conclusão de conceitos por usuário | 🔴 Alta | ✅ Implementado |
| **RF-08** | O sistema deve expor um leaderboard de progresso dos usuários | 🟡 Média | ✅ Implementado |
| **RF-09** | O sistema deve expor algoritmos de grafo (SCC de Tarjan, Kosaraju) via REST | 🟡 Média | ✅ Implementado |
| **RF-10** | O sistema deve expor demos de estruturas de dados (Fenwick, LRU, LFU, Bloom filter) via REST | 🟡 Média | ✅ Implementado |
| **RF-11** | O sistema deve expor demos de algoritmos de string (Z-search, Aho-Corasick) via REST | 🟢 Baixa | ✅ Implementado |
| **RF-12** | O sistema deve expor demos de concorrência limitada (thread-benchmark, structured-fan-out) | 🟡 Média | ✅ Implementado |
| **RF-13** | O sistema deve expor endpoints de demo dos padrões Saga e Outbox | 🟢 Baixa | ✅ Implementado |
| **RF-14** | O sistema deve emitir um token CSRF e validar double-submit em requisições por cookie que mudam estado | 🔴 Alta | ✅ Implementado |
| **RF-15** | O sistema deve aceitar relatórios de violação de CSP | 🟢 Baixa | ✅ Implementado |
| **RF-16** | O sistema deve expor um endpoint de auditoria de segurança | 🟢 Baixa | ✅ Implementado |
| **RF-17** | O sistema deve suportar POSTs idempotentes via cabeçalho `Idempotency-Key` | 🟡 Média | ✅ Implementado |
| **RF-18** | O sistema deve retornar `ProblemDetail` RFC 7807 para todos os erros de API | 🔴 Alta | ✅ Implementado |
| **RF-19** | O sistema deve suportar temas claro/escuro no frontend | 🟢 Baixa | ✅ Implementado |
| **RF-20** | O sistema deve fornecer um playground de código com visualização de diff | 🟡 Média | ✅ Implementado |
| **RF-21** | O sistema deve visualizar grafos interativamente no frontend | 🟡 Média | ✅ Implementado |
| **RF-22** | O sistema deve fazer deploy via canário/rollback no CI | 🟡 Média | ✅ Implementado |
| **RF-23** | O sistema deve migrar o armazenamento do refresh token para cookie HttpOnly | 🟡 Média | ⬜ Planejado (ADR-004 fase 2) |

---

</details>

## ⚡ Requisitos Não Funcionais

<details>
<summary>▶️ <strong>Clique para expandir / recolher esta seção</strong></summary>

| ID | Categoria | Requisito | Alvo |
|----|----------|-------------|--------|
| **RNF-01** | ⚡ Desempenho | A visualização de passos de ordenação não deve exceder um limite de memória | `MAX_STEP_VISUALIZATION_SIZE = 100`, teto rígido |
| **RNF-02** | ⚡ Desempenho | Ajuste de heap JVM para o container backend | `-Xms512m -Xmx1g`, G1GC, `MaxGCPauseMillis=200` |
| **RNF-03** | 🔐 Segurança | Sem fallback de segredo JWT em `prod` | Falha rápida na inicialização (backend e gateway) |
| **RNF-04** | 🔐 Segurança | Sem exposição de `/actuator/env` ou console H2 fora do dev local | Controlado por perfil |
| **RNF-05** | 🔐 Segurança | O rate limiting deve ser consistente entre réplicas do gateway | Redis SORTED SET, não `Map` em processo, em prod |
| **RNF-06** | 🔐 Segurança | Todo parâmetro de tamanho/duração controlado pelo cliente deve ter teto | `@Max`/`@Size` auditado nos endpoints `core-concepts` |
| **RNF-07** | ♿ Acessibilidade | Controles de formulário devem ter labels associados | WCAG 2.1 §1.3.1/§4.1.2, `htmlFor`/`id` no `PlaygroundPage` |
| **RNF-08** | 🧱 Manutenibilidade | O pacote `core` deve permanecer agnóstico de framework | Sem imports de `api`/`infrastructure` (Dependency Rule) |
| **RNF-09** | 🧪 Testabilidade | A suíte de regressão do backend deve passar | 949/949 testes verdes |
| **RNF-10** | 🧪 Testabilidade | Frontend e gateway devem compilar sem erros | 0 erros TypeScript, `npm run build` passa em ambos |
| **RNF-11** | 🔍 Observabilidade | IDs de correlação devem se propagar do gateway ao backend | Cabeçalho `X-Correlation-ID`, lido pelo `GlobalExceptionHandler` |
| **RNF-12** | 🔍 Observabilidade | Traces distribuídos devem ser exportáveis via OTLP | `micrometer-tracing-bridge-otel` → Jaeger (4317/4318) |
| **RNF-13** | 📦 Deployabilidade | Deploys devem suportar canário e rollback automático | Pipeline de CI/CD descrito no `CLAUDE.md` |
| **RNF-14** | 🐳 Portabilidade | O container do frontend não deve rodar como root | `USER nginx`, porta não privilegiada 8080 |
| **RNF-15** | 🌍 Configuração | Todos os segredos/configurações vêm do ambiente, nunca hardcoded | 12-Factor III; `.env.example` documenta cada variável |
| **RNF-16** | 🔁 Resiliência | O gateway deve degradar graciosamente quando o backend está indisponível | Middleware `circuitBreaker.ts` |

---

</details>

## 🗄️ Modelo de Dados

<details>
<summary>▶️ <strong>Clique para expandir / recolher esta seção</strong></summary>

### Diagrama Entidade-Relacionamento

```mermaid
erDiagram
    USER ||--o{ REFRESH_TOKEN : "emite"
    USER ||--o{ CONCEPT_PROGRESS : "rastreia"
    USER ||--o{ DOMAIN_EVENT : "levanta"
    ALGORITHM ||--o{ CONCEPT_PROGRESS : "concluído via"
    CHALLENGE ||--o{ CONCEPT_PROGRESS : "concluído via"
    ALGORITHM }o--|| ALGORITHM_CATALOG : "catalogado em"

    USER {
        string id "ObjectId do MongoDB"
        string username "único"
        string email "único"
        string passwordHash "bcrypt"
        set roles "não modificável"
        int failedLoginAttempts "reseta ao sucesso"
        datetime lockoutUntil "opcional"
        datetime createdAt
        datetime updatedAt
    }

    REFRESH_TOKEN {
        string tokenId
        string userId "FK para USER"
        datetime expiresAt
        boolean revoked
    }

    CONCEPT_PROGRESS {
        string userId "FK para USER"
        string conceptSlug "FK para ALGORITHM ou CHALLENGE"
        datetime completedAt
        boolean eligible "flag de elegibilidade"
    }

    ALGORITHM {
        string slug "único, URL-safe"
        string name
        string category "sorting | graph | dp | string | ..."
        string complexity "notação Big-O"
    }

    CHALLENGE {
        string id
        string title
        string difficulty
    }
```

### Coleções MongoDB (Sistema de Registro)

| Coleção | Agregado correspondente | Observações |
|------------|-------------------|-------|
| `users` | `domain.user.User` | Semeada/indexada via `backend/src/main/resources/mongo-init.js` |
| `algorithms` | `domain.algorithm.*` | Catálogo servido pelo `AlgorithmController` |
| `challenges` | `domain.challenge.*` | Desafios de código |
| `progress` | `domain.progress.*` | Conclusão de conceitos por usuário, lida pelo `ConceptProgressController` |

### Estruturas em Memória / Demo de Conceito

| Estrutura | Onde | Finalidade |
|-----------|-------|---------|
| Schema relacional H2 | `SqlConceptsService` (`ddl-auto: none`) | Demos de conceitos SQL, não o sistema de registro |
| Sorted sets do Redis | `rateLimiter.ts`, rate limiter do backend | Rate limiting de janela deslizante, consistente entre réplicas |
| `Map` em processo (`OutboxTable`) | Demo de outbox do `CoreConceptsController` | Evicção FIFO limitada em `MAX_RETAINED_MESSAGES = 1000` |
| Armazenamento de idempotência em processo | `infrastructure.web.IdempotencyService` | Limitação conhecida: não compartilhado entre réplicas (documentado, migração para Redis proposta) |

---

</details>

## 🔄 Fluxos do Sistema

<details>
<summary>▶️ <strong>Clique para expandir / recolher esta seção</strong></summary>

### Fluxo de Login

```mermaid
sequenceDiagram
    autonumber
    participant U as 👤 Usuário
    participant F as 📱 Frontend
    participant G as 🚪 Gateway
    participant B as 🏛️ Backend
    participant M as 🗄️ MongoDB

    U->>F: Envia credenciais
    F->>G: POST /api/v1/auth/login
    G->>G: Valida corpo com Zod
    G->>B: Faz proxy da requisição (+ X-Correlation-ID)
    B->>M: Busca usuário por username/email
    M-->>B: Documento do usuário
    B->>B: bcrypt.matches(senha, hash)
    alt Conta bloqueada
        B-->>G: 423 Locked (RFC 7807)
        G-->>F: Encaminha erro
    else Credenciais válidas
        B->>B: Emite JWT de acesso + refresh
        B-->>G: 200 OK + tokens
        G-->>F: Encaminha tokens
        F->>F: Guarda token de acesso em memória,\nrefresh em sessionStorage
    end
```

### Fluxo do Demo de Concorrência Limitada

```mermaid
flowchart TD
    START([POST /core-concepts/concurrency/thread-benchmark]) --> VAL{taskCount <= 2000\nE delayMs <= 50?}
    VAL -- Não --> REJECT[400 Bad Request\nRFC 7807 ProblemDetail]
    VAL -- Sim --> EXEC[Submete ao bean\nvirtualThreadExecutor injetado]
    EXEC --> RUN[Executa tarefas em virtual threads]
    RUN --> COLLECT[Coleta resultados de tempo]
    COLLECT --> RESP([200 OK + resultado do benchmark])

    style START fill:#1565C0,color:#fff
    style REJECT fill:#B71C1C,color:#fff
    style RESP fill:#2E7D32,color:#fff
```

### Fluxo WebSocket de Visualização de Ordenação

```mermaid
sequenceDiagram
    autonumber
    participant U as 👤 Usuário
    participant F as 📱 Frontend
    participant WS as 📡 AlgorithmWebSocketHandler
    participant S as ⚙️ SortingAlgorithms

    U->>F: Seleciona algoritmo + array de entrada
    F->>WS: STOMP CONNECT /ws/execute-steps
    F->>WS: SEND destination=/topic/{sessionId}
    WS->>WS: Valida sessionId contra\n^[A-Za-z0-9_-]{1,64}$
    WS->>S: bubbleSortWithSteps(input, delayMs)
    S->>S: Guarda: input.length <= MAX_STEP_VISUALIZATION_SIZE
    loop cada passo
        S-->>WS: frame SortStep
        WS-->>F: STOMP MESSAGE /topic/{sessionId}
        F->>F: Renderiza passo no GraphVisualizer
    end
```

### Fluxo de Publicação Idempotente do Outbox

```mermaid
stateDiagram-v2
    [*] --> Pending: POST /patterns/outbox
    Pending --> KeyChecked: Idempotency-Key presente?
    KeyChecked --> Replayed: Chave já vista
    KeyChecked --> Executing: Chave nova
    Executing --> Stored: Insere em OutboxTable\n(evicção FIFO em 1000)
    Executing --> Released: Falha\n(chave liberada para retry)
    Stored --> Published: POST /patterns/outbox/{id}/publish
    Replayed --> [*]: Retorna resultado memorizado
    Published --> [*]
    Released --> [*]: 409 em duplicata concorrente
```

---

</details>

## 🔐 Segurança
<details>
<summary>Clique para expandir / recolher esta se??o</summary>

`security/` (distinto de `infrastructure/security/`) contém demonstrações independentes conectadas aos fluxos de autenticação e CSRF:

| Serviço | Responsabilidade |
|---------|-----------------|
| `AdvancedCryptographyService` | Demos de primitivas criptográficas |
| `CsrfTokenService` | Emissão de token CSRF double-submit, apoiado em `app.csrf.secret` / `CSRF_SECRET` |
| `KeyRotationService` | Demo de conceito de rotação de chaves |
| `MFAService` | Demo de autenticação multifator |
| `SecurityAuditService` | Sustenta `GET /api/v1/security/audit` |
| `SecurityVulnerabilityDemo` | Ilustra deliberadamente classes comuns de vulnerabilidade para fins didáticos |
| `ZeroTrustService` | Demo de conceito de zero-trust |

---

</details>
## 🚀 Instalação & Execução

<details>
<summary>▶️ <strong>Clique para expandir / recolher esta seção</strong></summary>

### Pré-requisitos

```bash
# Java 21 (backend)
java -version        # espera-se 21 (as flags preview no pom.xml devem bater com o JDK)

# Node.js 20+ (gateway + frontend)
node -v

# Docker + Docker Compose (execução local completa)
docker --version
docker compose version

# Opcional, para builds diretos do backend sem Docker
mvn -v                # Maven NÃO está embutido neste repositório; instale separadamente
```

Copie o template de ambiente documentado antes de rodar qualquer coisa:

```bash
cp .env.example .env
# defina MONGO_ROOT_PASSWORD e MONGO_APP_PASSWORD diferentes, além de REDIS_PASSWORD, NEO4J_AUTH e INFLUX_PASSWORD, com `openssl rand -hex 32`; defina JWT_SECRET e CSRF_SECRET com `openssl rand -base64 64`.
```

### Build

```bash
# Instala as dependências de gateway + frontend
make install

# Constrói gateway e frontend
make build

# Constrói o backend (a partir de backend/, com Maven instalado)
cd backend && mvn clean package -DskipTests
```

### Execução

```bash
# Sobe a stack completa (mongodb, backend, gateway, frontend, redis, cassandra, neo4j, influxdb)
make up

# Sobe a stack de observabilidade separadamente
docker compose -f docker-compose.observability.yml up -d

# Acompanha os logs
make logs

# Derruba a stack
make down
```

**Endpoints dos serviços quando em execução**

| Serviço | URL |
|---------|-----|
| Frontend | http://localhost |
| Gateway | http://localhost:3001 |
| Backend | http://localhost:8080 |
| Grafana | http://localhost:3000 |
| Prometheus | http://localhost:9090 |
| Jaeger UI | http://localhost:16686 |
| Kibana | http://localhost:5601 |

### Alvos do Make

| Alvo | Finalidade |
|--------|---------|
| `make install` | `npm install` em `gateway/` e `frontend/` |
| `make up` | `docker compose up -d --build` |
| `make down` | `docker compose down` |
| `make build` | Constrói gateway e frontend |
| `make test` | Roda as suítes de teste de gateway e frontend |
| `make lint` | Lint em gateway e frontend |
| `make typecheck` | Typecheck em gateway e frontend |
| `make smoke` | Roda `scripts/smoke-test.sh` contra uma stack em execução |
| `make logs` | `docker compose logs -f` |
| `make clean` | Remove `node_modules` e artefatos de build de gateway/frontend |

### Configuração de Build

| Configuração | Valor | Declarado em |
|---------|-------|-------------|
| Alvo da imagem base do backend | `production` | `docker-compose.yml` (`backend.build.target`) |
| Flags JVM do backend | `-XX:+UseG1GC -XX:MaxGCPauseMillis=200 -Xms512m -Xmx1g` | `docker-compose.yml` |
| Porta do gateway | `3001` | `docker-compose.yml`, env do `gateway` |
| Args de build do frontend | `VITE_API_URL`, `VITE_WS_URL` | `docker-compose.yml` (`frontend.build.args`) |
| Perfil Spring | `prod` (padrão) | `SPRING_PROFILES_ACTIVE` do `docker-compose.yml` |
| Fonte de auth do Mongo | `admin` | URIs de conexão em `docker-compose.yml` |

---

</details>

## 🧪 Testes Automatizados

<details>
<summary>▶️ <strong>Clique para expandir / recolher esta seção</strong></summary>

### Arquitetura de Testes

```mermaid
flowchart TB
    subgraph BE["🏛️ Backend — 33 arquivos de teste, JUnit 5"]
        direction TB
        UNIT["Testes unitários\n─────────────\nAlgorithmsTest · SortingAlgorithmsTest\nDynamicProgrammingTest · GraphAlgorithmsTest\nDataStructuresTest · MLAlgorithmsTest · SVMTest"]
        PROP["Baseado em propriedades\n─────────────\nFenwickTreePropertyTest (jqwik)"]
        FUZZ["Fuzzing\n─────────────\nFuzzingTest"]
        GOLDEN["Golden / Snapshot\n─────────────\nGoldenFileTest · SnapshotTest"]
        BDD["BDD / Cucumber\n─────────────\nCucumberRunner · SortingStepDefinitions\nfeatures/*.feature"]
        SEC["Segurança\n─────────────\nSecurityTest · DosHardeningTest\nPasswordPolicyContractTest · AuthFlowTest"]
        DEEP["Regressão de grafo profundo\n─────────────\nSccDeepGraphTest (cadeia/ciclo de 100k vértices)"]
    end
    subgraph FE["📱 Frontend / Gateway"]
        VITEST["Vitest — testes unitários do frontend"]
        JEST["Jest — testes unitários do gateway"]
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

### Suítes de Teste do Backend (`backend/src/test/java`)

| Arquivo | Foco |
|------|-------|
| `AuthFlowTest.java` | Fluxo de autenticação ponta a ponta, 25+ casos |
| `DosHardeningTest.java` | 10 casos provando os tetos de DoS (visualização de passos, saturação do BloomFilter, FIFO da outbox, idempotência) |
| `SccDeepGraphTest.java` | Corretude de Tarjan/Kosaraju em cadeia e ciclo de 100.000 vértices (sem stack overflow) |
| `FenwickTreePropertyTest.java` | Testes baseados em propriedades via jqwik |
| `PasswordPolicyContractTest.java` | Confere o `@Pattern` do backend contra o schema Zod do gateway |
| `SecurityTest.java` | Asserções gerais de controles de segurança |
| `GoldenFileTest.java`, `SnapshotTest.java` | Regressão golden-file/snapshot para saída determinística de algoritmos |
| `CucumberRunner.java` + `src/test/resources/features` | Cenários BDD |
| `AlgorithmsTest`, `SortingAlgorithmsTest`, `DynamicProgrammingTest`, `GraphAlgorithmsTest`, `DataStructuresTest`, `AVLTreeTest` | Corretude de algoritmos/estruturas de dados centrais |
| `MLAlgorithmsTest`, `SVMTest`, `GRUXGBoostTest`, `GenerativeAndRLTest` | Demos de ML em Java (ADR-003) |
| `ConcurrencyPatternsTest`, `AdvancedConcurrencyPatternsTest` | Corretude de virtual threads e concorrência estruturada |
| `CompilerTest`, `ControlFlowEngineTest`, `LogicEngineTest`, `LanguagePrimitivesTest` | Demos de conceitos de linguagem/compilador |
| `OSConceptsTest`, `SqlConceptsTest`, `MicrokernelPatternTest`, `ApplicativeFunctorTest`, `FunctionalUtilsTest`, `OpenTelemetryServiceTest` | Suítes de domínio de conceito restantes |

### Executando os Testes

```bash
# Backend — suíte completa (949 testes na última auditoria registrada)
cd backend && mvn test

# Backend — apenas testes unitários, pulando integração/BDD
cd backend && mvn test -Dtest='!Cucumber*'

# Gateway
cd gateway && npm test

# Frontend
cd frontend && npm test -- --run

# Ambos, via Makefile
make test
```

### Checklist de Aceitação Manual

| # | Cenário | Resultado esperado |
|---|----------|-----------------|
| 1 | Registrar um novo usuário | `201 Created`, nenhum campo vazado em caso de conflito |
| 2 | Login com senha errada 5 vezes | Conta bloqueada, resposta estilo `423` por 15 minutos |
| 3 | Executar um algoritmo de ordenação com 1000+ elementos via WebSocket | Requisição rejeitada ou limitada a `MAX_STEP_VISUALIZATION_SIZE` |
| 4 | Enviar `thread-benchmark` com `taskCount=50000` | `400 Bad Request`, não uma travada de 13 horas |
| 5 | Repetir um POST com a mesma `Idempotency-Key` | A segunda chamada retorna o resultado memorizado, sem efeito colateral duplicado |
| 6 | Enviar dois POSTs concorrentes com a mesma `Idempotency-Key` nova | Um sucede, o outro retorna `409` |
| 7 | Enviar um POST com CSRF inválido autenticado por cookie | Rejeitado pelo `CsrfDoubleSubmitFilter` |
| 8 | Enviar um POST autenticado por `Bearer` sem token CSRF | Aceito (clientes Bearer são isentos por design) |
| 9 | Derrubar o backend, acessar o gateway | O circuit breaker abre, gateway degrada graciosamente |
| 10 | Alternar o modo escuro no frontend | O tema persiste via `ThemeToggle` |

---

</details>

## 📊 Métricas & Monitoramento

<details>
<summary>▶️ <strong>Clique para expandir / recolher esta seção</strong></summary>

### Métricas do Código-Base

| Métrica | Valor |
|--------|-------|
| Arquivos-fonte Java do backend | 114 |
| Arquivos de teste do backend | 33 |
| Controllers REST do backend | 7 |
| Pacotes de conceitos `core` do backend | 12 (algorithms, compiler, concurrency, control, datastructures, functional, logic, math, ml, os, patterns, mais os subpacotes sorting/dp/graph/string) |
| Módulos de rota do gateway | 4 |
| Módulos de middleware do gateway | 7 |
| Páginas do frontend | 9 |
| Componentes reutilizáveis do frontend | 3 no nível raiz (`DiffView`, `GraphVisualizer`, `ThemeToggle`) |
| Bancos de dados conectados no Compose | 6 (MongoDB, H2, Redis, Cassandra, Neo4j, InfluxDB) |
| ADRs registrados | 4 |
| Resultado de teste do backend verificado | 949/949 passando (segundo o log de auditoria do `CLAUDE.md`) |

### Sinais em Tempo de Execução

| Sinal | Origem | Onde observar |
|--------|--------|-------------------|
| Traces de requisições HTTP | OpenTelemetry → OTLP | UI do Jaeger (`http://localhost:16686`) |
| Métricas da aplicação | Micrometer → Prometheus | Prometheus (`http://localhost:9090`), dashboards do Grafana |
| Logs estruturados | Pipeline do Logstash | Kibana (`http://localhost:5601`) |
| Health checks | Spring Actuator, `/health` do gateway, healthchecks do Compose | `docker compose ps`, `curl /actuator/health` |
| Propagação de Correlation ID | Cabeçalho `X-Correlation-ID` | Logs do backend, `ProblemDetail.instance` do `GlobalExceptionHandler` |

### Comandos de Diagnóstico Úteis

```bash
# Saúde do backend
curl -f http://localhost:8080/actuator/health

# Saúde do gateway
curl -f http://localhost:3001/health

# Acompanhar apenas os logs do container backend
docker compose logs -f backend

# Verificar conectividade com o Mongo
docker exec -it conceptualware-mongo mongosh --eval "db.adminCommand('ping')"

# Verificar o Redis
docker exec -it conceptualware-redis redis-cli ping

# Rodar o smoke test contra uma stack ativa
make smoke
```

### Códigos de Resposta Padronizados

| Código | Significado | Origem |
|------|---------|--------|
| `200 OK` | Requisição bem-sucedida | Todos os controllers |
| `201 Created` | Recurso criado (ex.: registro) | `AuthController` |
| `400 Bad Request` | Falha de validação, parâmetro fora do limite | `GlobalExceptionHandler` + DTOs `@Valid` |
| `401 Unauthorized` | JWT ausente/inválido | Cadeia de filtros do Spring Security |
| `403 Forbidden` | Falha de CSRF ou autorização | `CsrfDoubleSubmitFilter`, checagens de role |
| `404 Not Found` | Slug de algoritmo desconhecido, recurso desconhecido | `AlgorithmController`, `ProblemDetail` |
| `409 Conflict` | Username/email duplicado, chave de idempotência concorrente | `AuthController`, `IdempotencyService` |
| `423 Locked` (semanticamente) | Janela de bloqueio de conta ativa | Checagem de `User.isLockedOut()` no `AuthController` |
| `500 Internal Server Error` | Exceção inesperada | `GlobalExceptionHandler`, apenas mensagem genérica |

---

</details>

## ⚠️ Limitações Conhecidas

<details>
<summary>▶️ <strong>Clique para expandir / recolher esta seção</strong></summary>

> [!IMPORTANT]
> ConceptualWare é uma plataforma de ensino/demonstração. Seu `CLAUDE.md` registra um processo interno de auditoria deliberadamente adversarial; os itens abaixo são o que permaneceu aberto ou é intencional no momento em que este README foi escrito.

| Categoria | Problema | Status |
|----------|-------|--------|
| 🗃️ **Escopo do armazenamento de idempotência** | `IdempotencyService` mantém estado em memória de processo, não compartilhado entre réplicas | ⚠️ Aberto — migrar para Redis `SET NX PX`, espelhando o rate limiter |
| 🍪 **Fase de armazenamento de token** | O refresh token vive em `sessionStorage`, ainda não é um cookie HttpOnly | ⚠️ Aberto — ADR-004 fase 2 |
| 🔓 **Classe de demo de vulnerabilidade** | `SecurityVulnerabilityDemo` mostra padrões inseguros intencionalmente | ➕ Intencional — isolada de `infrastructure.security`, usada para ensino |
| 🔑 **Rotação de segredo JWT** | Sem rotação automatizada da chave de assinatura ativa | ⚠️ Aberto — `KeyRotationService` demonstra o mecanismo mas não está conectado ao material de chave de produção |
| 🧰 **Desvio de toolchain local** | O POM habilita recursos preview do Java 21; o JDK local pode ser mais novo (25 observado) | ⚠️ Aberto — manter `--enable-preview` e a versão do JDK instalado sincronizados |
| 🛠️ **Maven não empacotado** | Nenhum wrapper Maven (`mvnw`) versionado em `backend/` | ⚠️ Aberto — adicionar um wrapper para builds reprodutíveis sem Maven pré-instalado |
| 🔒 **Configuração de Ansible Vault** | `ansible/vars/vault.yml.example` contém marcadores | ➕ Copie, substitua por segredos gerenciados e criptografe o `vault.yml` real com Ansible Vault |
| 📄 **`package.json` raiz sem script `test`** | O pacote raiz apenas conecta Husky/lint-staged; testes são por workspace | ➕ Intencional — `make test` é o ponto de entrada agregado documentado |
| 🧪 **Sem números de cobertura de frontend/gateway publicados neste README** | Limites de cobertura existem por config de `jest`/`vitest` mas não são resumidos aqui | ⚠️ Aberto — expor cobertura em badges de CI |

> [!TIP]
> O próximo passo de maior valor é migrar o `IdempotencyService` de memória em processo para Redis `SET NX PX`, usando exatamente o padrão já comprovado pelo rate limiter, para que as garantias de idempotência valham entre réplicas de gateway e backend.

</details>

### 📦 Backend — Biblioteca de Conceitos Core

<details>
<summary>▶️ <strong>Clique para expandir / recolher esta seção</strong></summary>

`backend/src/main/java/com/conceptualware/core/` é o coração da afirmação dos "800 conceitos": Java livre de framework demonstrando algoritmos e fundamentos de ciência da computação, importável sem trazer o Spring ou a stack web junto.

| Pacote | Conteúdo | API |
|---------|----------|-----|
| `algorithms` | `SearchAlgorithms`, `IntroSort`, `BranchAndBound`, `CompressionAlgorithms`, `ConsensusAlgorithms`, `CryptographicAlgorithms` | Métodos utilitários estáticos, exercitados via `AlgorithmController` e `CoreConceptsController` |
| `algorithms.sorting` | `SortingAlgorithms` (bubble/merge/quick com captura de passos), `SortStep` | Guarda `MAX_STEP_VISUALIZATION_SIZE = 100` contra explosão de memória O(n³) |
| `algorithms.dp` | `DynamicProgramming` | Problemas clássicos de DP (estilo mochila, distância de edição, etc.) |
| `algorithms.graph` | `GraphAlgorithms` (Tarjan, Kosaraju, iterativos para evitar stack overflow) | `/api/v1/core-concepts/graph/scc/{tarjan,kosaraju}` |
| `algorithms.string` | `StringAlgorithms` (algoritmo Z, Aho-Corasick) | `/api/v1/core-concepts/strings/*` |
| `compiler` | Demos de lexer/parser/interpretador | Exercitado por `CompilerTest` |
| `concurrency` | Demos de concorrência estruturada e virtual threads | `/api/v1/core-concepts/concurrency/*`, com teto para evitar DoS |
| `control` | Demos de motor de controle de fluxo | `ControlFlowEngineTest` |
| `datastructures` | Árvore AVL, árvore de Fenwick, caches LRU/LFU, Bloom filter | `/api/v1/core-concepts/datastructures/*` |
| `functional` | Demos de functor aplicativo e utilitários funcionais | `ApplicativeFunctorTest`, `FunctionalUtilsTest` |
| `logic` | Demos de motor de regras/lógica | `LogicEngineTest` |
| `math` | Demos de algoritmos numéricos | Usado por testes de algoritmos e DP |
| `ml` | Demos estilo GRU/XGBoost, generativos/RL, SVM | `GRUXGBoostTest`, `SVMTest`, `MLAlgorithmsTest` (ADR-003) |
| `os` | Demos de conceitos de sistema operacional (escalonamento, memória) | `OSConceptsTest` |
| `patterns` | Microkernel e outros demos de padrões de arquitetura | `MicrokernelPatternTest` |

---

### 🏛️ Backend — Camada de Domínio

`domain/` contém os agregados e objetos de valor no estilo DDD.

| Componente | Pacote | Papel |
|-----------|---------|------|
| `AggregateRoot` | `domain.shared` | Classe base fornecendo identidade, timestamps, `registerEvent`/`pullDomainEvents` |
| `DomainEvent` | `domain.shared` | Classe abstrata; eventos concretos devem ser `static final class … extends DomainEvent` (não podem ser `record`s) |
| `DateRange`, `Percentage`, `Specification` | `domain.shared` | Objetos de valor e o padrão Specification para regras de negócio compostas |
| `User` | `domain.user` | Agregado de identidade de autenticação: roles, estado de bloqueio (`recordFailedLogin`, `isLockedOut`, `lockoutRemaining`), getters de coleção não modificáveis |
| `algorithm`, `challenge`, `progress` | `domain.*` | Agregados de catálogo de algoritmos, desafios de código e progresso de conceitos |

---

### 🌐 Backend — API REST

Sete controllers em `api/rest/`, todos com raiz em `/api/v1`:

| Controller | Caminho base | Endpoints principais |
|-----------|-----------|----------------|
| `AuthController` | `/api/v1/auth` | `POST /register`, `POST /login`, `POST /refresh`, `POST /logout` |
| `UserController` | `/api/v1/users` | `GET /me`, `GET /leaderboard`, `GET /progress`, `GET /stats` |
| `AlgorithmController` | `/api/v1/algorithms` | `GET /`, `GET /search`, `GET /{slug}`, `POST /{slug}/execute`, `POST /{slug}/dp`, `POST /` |
| `ConceptProgressController` | `/api/v1/progress` | `POST /complete`, `GET /me`, `GET /me/eligibility` |
| `CoreConceptsController` | `/api/v1/core-concepts` | Graph SCC, Fenwick range-sum, LRU/LFU, Bloom filter, Z-search, Aho-Corasick, thread-benchmark, structured-fan-out, saga, outbox |
| `SecurityController` | `/api/v1/security` | `GET /csrf-token`, `POST /csp-report`, `GET /audit` |
| `GlobalExceptionHandler` | — | `@RestControllerAdvice` que emite respostas `ProblemDetail` RFC 7807 |

---

### 📡 Backend — Camada WebSocket

`api.websocket.AlgorithmWebSocketHandler` transmite frames de passo de algoritmos de ordenação via STOMP para `/ws/execute-steps`. Os tópicos de destino são namespaced por sessão usando um padrão de allowlist (`^[A-Za-z0-9_-]{1,64}$`) para impedir que um usuário publique no tópico de outro usuário. A visualização de passos é limitada por `SortingAlgorithms.MAX_STEP_VISUALIZATION_SIZE = 100`, e o executor usado por mensagem é o bean injetado `virtualThreadExecutor`, não uma chamada ad hoc a `Executors.new*()`.

---

### 🚪 Gateway — BFF

`gateway/src/` é uma camada Express leve; nunca deve conter lógica de negócio (ver `CLAUDE.md`).

| Componente | Arquivo | Papel |
|-----------|------|------|
| Middleware de autenticação | `middleware/auth.ts` | Validação de JWT antes das requisições chegarem ao backend |
| Circuit breaker | `middleware/circuitBreaker.ts` | Abre quando o backend está indisponível |
| Correlation ID | `middleware/correlationId.ts` | Propaga `X-Correlation-ID`, consumido pelo `GlobalExceptionHandler` do backend |
| Rate limiter | `middleware/rateLimiter.ts` | Limitador em sorted set do Redis em prod, fallback em memória em dev |
| Feature flags | `middleware/featureFlags.ts` | Alterna comportamento no nível do gateway |
| Cache de resposta | `middleware/responseCache.ts` | Cacheia GETs idempotentes |
| Rotas | `routes/{auth,users,algorithms,coreConcepts}.ts` | Proxies validados com Zod para o backend |

---

### 📱 Frontend — SPA React

`frontend/src/` — aplicação React construída com Vite.

| Área | Conteúdo |
|------|----------|
| `pages/` | `Dashboard`, `Playground`, `AlgorithmExplorer`, `AlgorithmDetail`, `ConceptMapPage`, `ChallengesPage`, `ProfilePage`, `LoginPage`, `RegisterPage` |
| `components/` | `DiffView`, `GraphVisualizer`, `ThemeToggle` |
| `store/` | Estado do cliente em Zustand (token de auth mantido em memória, não em `localStorage`) |
| `services/` | Clientes de API Axios apontados para o gateway |
| `context/`, `types/` | Provedores de contexto React e tipos TypeScript compartilhados |

---

### ☁️ Superfície de Operações

| Camada | Local | Papel |
|-------|----------|------|
| Orquestração local | `docker-compose.yml`, `docker-compose.observability.yml` | Stack completa + stack de observabilidade, dois arquivos compose separados |
| Kubernetes | `kubernetes/base/` + `kubernetes/overlays/{staging,production}/` | Padrão base/overlay do Kustomize, HPA, deployment blue-green |
| Bootstrap de nuvem | `terraform/` | `main.tf`, `variables.tf`, `outputs.tf`, `bootstrap/` |
| Provisionamento de VMs | `ansible/` | `playbooks/deploy-conceptualware.yml`, roles para `docker` e `nginx_lb` |
| Configuração de observabilidade | `observability/` | Config de scrape do Prometheus, provisionamento do Grafana, pipeline do Logstash |

---

</details>

### 🔐 Segurança

<details>
<summary>▶️ <strong>Clique para expandir / recolher esta seção</strong></summary>

### Controles Implementados

| Controle | Implementação | Efeito |
|---------|---------------|--------|
| 🔐 **Auth JWT com segredo fail-fast** | `JWT_SECRET` obrigatório, sem fallback em `prod` (backend + gateway) | Nenhum segredo silenciosamente fraco chega à produção |
| 🔒 **Hashing de senha com Bcrypt** | `spring-security-crypto` | Senhas nunca armazenadas em texto plano ou forma reversível |
| 🚫 **Bloqueio de conta** | `User.recordFailedLogin()` / `isLockedOut()` | 5 tentativas falhas → bloqueio de 15 minutos |
| 🛡️ **Contrato de erro RFC 7807** | `GlobalExceptionHandler` | Exceções inesperadas logam o stack mas nunca vazam `ex.getMessage()` ao cliente (OWASP A05) |
| 🧾 **CSRF double-submit** | `CsrfDoubleSubmitFilter` após o filtro JWT | Proteção real apenas para requisições autenticadas por cookie que mudam estado |
| 🪣 **Rate limiting distribuído** | Redis SORTED SET em prod | Limites consistentes entre réplicas do gateway (fallback em memória para dev/test) |
| 🔑 **Chaves de idempotência** | `IdempotencyService` | Previne efeitos colaterais duplicados em POSTs repetidos; duplicata concorrente → 409 |
| 🧱 **Superfície de DoS limitada** | `@Max`/`@Size` nos DTOs de `core-concepts`, `MAX_STEP_VISUALIZATION_SIZE`, `MAX_RETAINED_MESSAGES` | Limita o custo de memória, threads e tempo de cada endpoint público de demo |
| 🏷️ **Allowlist de tópicos** | `AlgorithmWebSocketHandler` | Impede injeção de tópico STOMP na sessão de outro usuário |
| 📦 **Getters de coleção não modificáveis** | `User.getRoles()`, etc. | Impede mutação externa do estado interno do agregado |
| 🐳 **Container frontend sem root** | `frontend/Dockerfile` → `USER nginx`, porta 8080 | Reduz o raio de impacto de uma fuga de container |
| 🕵️ **Sem actuator/env ou console H2 expostos** | Controlado por perfil em `prod` | Impede vazamento de ambiente/segredo via endpoints de gestão |

### Limitações de Segurança Conhecidas

> [!WARNING]
> Estas são compensações documentadas e intencionais do design atual, não bugs despercebidos.

| Limitação | Risco | Caminho de mitigação |
|------------|------|-----------------|
| 🗃️ **Armazenamento de idempotência em processo** | Não compartilhado entre réplicas de gateway/backend | Migrar para Redis `SET NX PX`, mesmo padrão já usado pelo rate limiter |
| 🍪 **Refresh token em `sessionStorage`, não em cookie HttpOnly** | Ainda alcançável por um payload XSS, embora menos exposto que `localStorage` | ADR-004 fase 2: migrar para cookie HttpOnly |
| 🔓 **`SecurityVulnerabilityDemo` ilustra padrões inseguros intencionalmente** | Pode ser confundido com orientação de produção se lido fora de contexto | Nome da classe e do pacote deixam a intenção explícita; mantido isolado de `infrastructure.security` |
| 🧪 **MongoDB embutido usado em testes** | Credenciais/config apenas de teste podem divergir de suposições de prod | `de.flapdoodle.embed.mongo` é escopo de teste apenas, não vai para produção |
| 📄 **Segredos em cofre no Ansible (`vars/vault.yml`)** | O arquivo de vault nunca deve ser commitado sem criptografia | Criptografia do Ansible Vault é responsabilidade do operador fora deste repositório |
| 🧯 **Sem rotação automática de segredo para `JWT_SECRET`** | Segredo estático de vida longa em `.env`/`secret.yml` do K8s | `KeyRotationService` demonstra o mecanismo, mas não está conectado à rotação da chave de assinatura JWT real |

---

</details>
