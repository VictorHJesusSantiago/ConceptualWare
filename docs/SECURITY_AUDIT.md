# Auditoria estática de segurança — ConceptualWare

**Data:** 2026-11-27  
**Resultado:** revisão estática concluída para os arquivos próprios em escopo; sem execução de testes ou builds.

## Escopo e método

Foram revisados individualmente os 292 arquivos próprios da árvore de trabalho inicial: 291 arquivos de conteúdo e o artefato binário gerado `backend/.jqwik-database`, tratado por metadados (4 bytes). Durante a revisão foi incluído `ansible/requirements.yml`; com este relatório e `AUDIT_FILE_COVERAGE.tsv`, o inventário atual tem 295 arquivos: 292 arquivos de conteúdo revisados, este relatório, um binário por metadados e o índice. O índice informa o estado e o SHA-256 de cada caminho atual; a linha do próprio índice usa referência externa porque um arquivo não pode armazenar seu próprio hash estável.

O escopo inclui arquivos ocultos e não ignora código de demonstração, testes, documentação, manifests, scripts ou arquivos de configuração. Exclui metadados Git (`.git`) e saídas/dependências geradas ou vendorizadas (`node_modules`, `target`, `build`, `dist`, `.next`, `coverage`, `.terraform`, `vendor` e equivalentes ignorados). O histórico Git foi consultado em modo de leitura para verificar um segredo removido da árvore atual.

## CRITICAL aberto

### CW-CRIT-01 — credenciais de produção expostas no histórico Git

Um manifesto Kubernetes que estava rastreado em `kubernetes/base/secret.yml` continha valores não-placeholder de assinatura JWT e senha root do MongoDB. O manifesto foi removido da árvore de trabalho, e os valores não são repetidos neste relatório. O arquivo histórico continua no banco de objetos Git: o diretório `.git` está disponível somente para leitura neste ambiente.

**Ação operacional pendente:** rotacionar o segredo JWT e a senha root do MongoDB em todos os clusters e cofres de operação, confirmar a remoção da conta administrativa de demonstração em volumes persistentes antigos e coordenar a reescrita/expurgo do histórico antes de publicar o repositório. A rotação JWT encerra tokens ativos. Não foi possível confirmar rotação em sistemas externos nem reescrever o histórico local.

## HIGH corrigidos na árvore atual

| ID | Achado | Correção aplicada |
|---|---|---|
| CW-HIGH-01 | Slugs publicados para algoritmos de ordenação não eram aceitos pelo executor. | Canonicalização explícita dos slugs e aplicação do limite quadrático também aos aliases. |
| CW-HIGH-02 | O WebSocket de demonstração não autenticado estava acessível por rotas públicas e permitia amplificação de trabalho. | Remoção das rotas públicas no Ingress e no balanceador, remoção do upstream WebSocket e limitação de concorrência/duração; o endpoint backend continua privado até receber autenticação e limites por cliente. |
| CW-HIGH-03 | Cache de perfil/progresso podia reaproveitar dados entre identidades durante troca de conta. | Chaves de consulta incluem o identificador da sessão, consultas privadas ficam desabilitadas sem usuário e o cache é limpo ao encerrar ou trocar sessão. |
| CW-HIGH-04 | Probes Kubernetes dependiam de uma verificação que a configuração de segurança exigia autenticar. | Caminhos de saúde/readiness são públicos, sem detalhes de saúde, permitindo os probes configurados. |
| CW-HIGH-05 | RDS com Enhanced Monitoring a cada 60 segundos não tinha role IAM de monitoramento. | Role, política gerenciada e dependência explícita entre a associação da política e o recurso RDS. |
| CW-HIGH-06 | O deploy Ansible aceitava família RedHat embora as tarefas usem APT, e a montagem de logs não preparava acesso para o usuário do container. | Guarda de sistema operacional limitada a Debian e diretório de logs com UID/GID alinhados ao container e modo restrito. |
| CW-HIGH-07 | Falhas iniciais do Redis podiam iniciar várias conexões simultâneas no gateway. | Conexão compartilhada entre requisições concorrentes, intervalo de espera após falha e fallback para limitador em memória quando o pipeline Redis falha. |
| CW-HIGH-08 | O playbook instalava o plugin Compose v2, mas usava módulos Ansible da interface Compose v1, removidos nas versões atuais da coleção. | Tarefas de pull, start e restart usam módulos Compose v2; a coleção está em `ansible/requirements.yml` e a versão mínima do plugin é verificada antes do deploy. A documentação oficial marca o módulo v1 como removido na versão 4.0.0 e recomenda a migração para v2 ([módulo antigo](https://docs.ansible.com/projects/ansible/latest/collections/community/docker/docker_compose_module.html), [módulo v2](https://docs.ansible.com/projects/ansible/latest/collections/community/docker/docker_compose_v2_module.html)). |

## Riscos MEDIUM ainda registrados

- Os limites do gateway em memória passam a ser por processo quando Redis está indisponível; com várias réplicas, a limitação distribuída perde força. `gateway/src/middleware/rateLimiter.ts`.
- A configuração de Fluentd em Kubernetes aponta para Elasticsearch por HTTP e lê logs de host via `hostPath`; requer endpoint de monitoramento autenticado/criptografado e revisão de exposição de dados. `kubernetes/base/configmap.yml`, `kubernetes/base/daemonset.yml`.
- A métrica customizada do HPA (`algorithm_execution_queue_depth`) não tem produtor/adapter declarado; o escalonamento por essa métrica não está demonstrado. `kubernetes/base/hpa.yml`.
- O manifesto base usa tags mutáveis para imagens; produção fixa versões no overlay, enquanto staging usa `staging-latest`. Adotar tags imutáveis/digest para implantação reproduzível. `kubernetes/base/*-deployment.yml`, `kubernetes/overlays/staging/kustomization.yml`.
- Não há política de rede Kubernetes nem plano de backup/restore de MongoDB documentado como configuração executável. `kubernetes/base/`.
- O token de refresh fica em `sessionStorage`; um XSS ainda pode lê-lo. A CSP foi restringida, mas armazenamento em memória/cookie HttpOnly exigiria mudança coordenada de protocolo. `frontend/src/store/index.ts`, `frontend/nginx.conf`.
- `/diagnostics` expõe estados operacionais de flags/cache/circuit breaker sem autenticação; limitar a operadores ou reduzir a resposta. `gateway/src/index.ts`.
- O fluxo de cadastro permite enumeração indireta de contas/estado e o bloqueio rígido de conta pode ser abusado para negar acesso a um usuário conhecido. `backend/src/main/java/com/conceptualware/api/rest/AuthController.java`, `gateway/src/routes/auth.ts`.
- Eventos de domínio são assíncronos em memória, sem outbox durável; falha do processo pode perder atualizações derivadas. `backend/src/main/java/com/conceptualware/infrastructure/messaging/DomainEventPublisher.java`.
- Há problemas de correção/limites em algoritmos didáticos (incluindo Dijkstra com prioridade de precisão inadequada, comparadores mutáveis em grafos, casos de Unicode em busca de strings, e limites de entrada/overflow em ordenação). São rotas de demonstração limitadas; precisam de correção antes de uso como biblioteca geral. `backend/src/main/java/com/conceptualware/core/algorithms/`.
- Serviços de MFA, zero trust, rotação de chaves, demos de vulnerabilidade e interpretador são exemplos didáticos e não compõem o fluxo de autenticação/execução de produção. O interpretador e APIs de sistema de arquivos não têm limites de CPU/memória quando usados localmente; não os conectar a entradas públicas sem isolamento. `backend/src/main/java/com/conceptualware/security/`, `backend/src/main/java/com/conceptualware/core/compiler/`, `backend/src/main/java/com/conceptualware/core/os/`.
- Os exemplos C/C++ incluem casos didáticos de vazamento, corrida e ponteiro inválido, e alguns caminhos de alocação não tratam falha de memória. Eles não são usados pelo backend; manter a execução local e explicitamente educativa. `c-demos/`.
- O tracing inclui identificador de usuário e a configuração base amostra 100% dos traces; revisar retenção, acesso e política de dados no ambiente. `backend/src/main/java/com/conceptualware/infrastructure/observability/OpenTelemetryService.java`, `backend/src/main/resources/application.yml`.
- O overlay azul/verde é uma amostra separada do caminho Kustomize principal e não carrega os contextos de segurança/segredos usados na base. Não usá-lo como configuração de produção sem completar esses controles. `kubernetes/deployments/blue-green.yml`.

## Outras correções relevantes

- Segredos de exemplo foram substituídos por placeholders; manifests Kubernetes usam `secretGenerator` com arquivos locais ignorados pelo Git e instruções de separação entre ambientes.
- A criação do usuário Mongo da aplicação usa papel `readWrite` somente no banco da aplicação; scripts operacionais verificam os alvos antes de atualizar/remover registros.
- O bootstrap Terraform agora emite a configuração de backend S3 correspondente aos recursos criados; o backend principal não contém nomes/account IDs fixos.
- Foram adicionados role/política para Enhanced Monitoring, rotação automática de chaves KMS e documentação dos pré-requisitos de implantação.
- O playbook Ansible agora rejeita placeholders de segredo e mantém o usuário do host fora do grupo Docker; tarefas de deploy operam com privilégio administrativo explícito.

## Limitações e acompanhamento

Não foram executados testes, builds, containers, `terraform plan`, aplicação Kubernetes, playbooks ou comandos contra serviços externos. A revisão é estática e não confirma estado real de clusters, rotação de credenciais, recuperação de backups, configuração do adapter HPA ou políticas dos endpoints de monitoramento. A cobertura por arquivo e os hashes da árvore atual estão em [`AUDIT_FILE_COVERAGE.tsv`](AUDIT_FILE_COVERAGE.tsv).
