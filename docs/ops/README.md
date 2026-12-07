# One-time data migrations

## Remove the legacy seeded administrator

Fresh MongoDB instances no longer receive the committed `admin@conceptualware.dev` account or give the application the MongoDB root credential. Existing volumes may still contain the legacy account and may not yet have an application user. Back up the database and preserve the existing root password before migrating. Set `MONGO_ADMIN_URI`, `MONGO_DATABASE`, `MONGO_APP_USERNAME`, and a generated hexadecimal `MONGO_APP_PASSWORD` in the operator environment, then run `mongosh --file docs/ops/create-app-user.js` to create or reset only the named least-privilege user. Update the application URI to that user's credentials. To remove the legacy administrator, run `mongosh --file docs/ops/remove-seeded-admin.js` with `MONGO_ADMIN_URI` set; the script deletes a record only when both its email and original committed password hash still match. It makes no change when the account is absent or has been modified. Create a new administrator through the approved account-provisioning process after removal.

## Rotate credentials found in repository history

An earlier tracked Kubernetes Secret manifest contained non-placeholder JWT signing and MongoDB root credentials. Treat both as compromised even though the manifest has been removed from the current source tree. Before deploying this revision, replace the JWT secret with a newly generated value and update the MongoDB root password in every active cluster and its operator secret store. Rotating the JWT secret invalidates existing access and refresh tokens; users will need to sign in again. Check existing Mongo volumes for the legacy seeded administrator described above and remove it if it is still unchanged.

Deleting the manifest does not remove its blob from Git history. Before publishing or pushing this repository to a shared remote, coordinate a history rewrite with repository collaborators and remove the old secret-bearing blob. Rotate the credentials even if the history is rewritten.

New accounts stay in `PENDING_VERIFICATION`; this repository has no email delivery or self-service verification endpoint. After verifying an account out of band, set `ACCOUNT_EMAIL` and `MONGO_ADMIN_URI`, then run `mongosh --file docs/ops/activate-pending-user.js`. The operation only changes that matching pending account to active. Do not activate an account before verifying its email address.

The script is intentionally not run automatically or against any existing database during code deployment.
