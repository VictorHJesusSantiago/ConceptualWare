# Kubernetes deployment prerequisites

The Kustomize base contains no application credentials. Create a separate `secret.env` beside each overlay: copy `kubernetes/base/secret.env.example` to `kubernetes/overlays/production/secret.env` and `kubernetes/overlays/staging/secret.env`, then generate distinct values for each environment. Keep both files outside version control. Each Mongo application account receives only `readWrite` on the `conceptualware` database in its own namespace. Use a 64-character-or-longer hexadecimal value for the Mongo application and Redis passwords so they need no URI escaping. Generate `JWT_SECRET` and `CSRF_SECRET` with `openssl rand -base64 64`, and `MONGO_REPLICA_KEY` with `openssl rand -base64 756 | tr -d '\n'`.

The backend's unauthenticated WebSocket demo is not exposed by the public Ingress. Keep it private until the connection and message handlers enforce user authentication and per-client rate limits.

Before deployment, follow `docs/ops/README.md` to rotate the JWT signing key and MongoDB root password that appeared in an earlier tracked Secret manifest. Removing that manifest from the current tree does not revoke deployed values or erase the Git history blob.

The target namespace must also contain the private registry credential named `registry-credentials`, because the application images are private. Create it with `kubectl create secret docker-registry` using the actual registry URL and credentials from the deployment secret manager. Do not add a Kubernetes Secret manifest containing base64-encoded real credentials to this repository; base64 does not encrypt them.

After provisioning those secrets, render or apply the staging/production Kustomize overlay. The secret generator intentionally fails when `secret.env` is missing, so deployments cannot silently fall back to committed credentials.
