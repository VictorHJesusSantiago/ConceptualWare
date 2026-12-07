# Ansible secrets and network prerequisites

Install the playbook's collection dependencies with `ansible-galaxy collection install -r ansible/requirements.yml`. The Docker host needs the Docker Compose CLI plugin 2.18.0 or newer; deployment tasks use the v2 collection modules.

The playbook expects `ansible/vars/vault.yml` to be encrypted with Ansible Vault. Copy `vars/vault.yml.example`, replace every placeholder with unique generated secrets, and encrypt the copy with `ansible-vault encrypt ansible/vars/vault.yml`; the real file is ignored by Git. Pass the vault password through Ansible's prompt or a separately managed vault-id file. The playbook rejects placeholder and short application passwords before making changes.

SSH host-key checking is enabled. Add each target's verified host key to the operator's `known_hosts` before running the playbook. App ports 80, 3001, and 8080 are reachable only from the load-balancer addresses in the inventory; SSH remains open for administration.

The multi-host Ansible deployment uses shared MongoDB replica-set and Redis endpoints configured in `vars/main.yml`. Provision those managed services before deployment, create the least-privilege `conceptualware_app` MongoDB account in the `conceptualware` database, and enable TLS for MongoDB and Redis. Generate MongoDB and Redis passwords as hexadecimal strings because the deployment URI embeds them. The playbook does not start a separate database on each application server, which would split user data across replicas.

The backend's unauthenticated WebSocket demo is not routed through the public load balancer. Keep `/ws` private until the connection and message handlers enforce user authentication and per-client rate limits.
