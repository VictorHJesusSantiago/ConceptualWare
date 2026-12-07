# Terraform deployment

The `bootstrap/` configuration provisions the encrypted, versioned S3 state bucket and DynamoDB lock table. Run it once per AWS account and environment with an operator identity that can create those resources. Keep the bootstrap working directory's local state in a protected location and back it up; it contains the identifiers needed to manage the backend resources.

From `terraform/bootstrap`, initialize and apply the bootstrap configuration, setting `TF_VAR_environment` to the target environment (`dev`, `staging`, or `prod`). Then run `terraform output -raw backend_config` from `terraform/bootstrap`, change to the parent `terraform/` directory, and execute the printed `terraform init` command. It selects the same project/environment state key and the bucket and lock table created by the bootstrap.

The main configuration keeps its S3 backend block empty so credentials and account-specific backend identifiers are supplied at initialization instead of committed to source. Use an AWS identity with narrowly scoped access to the state bucket, lock table, and deployment resources. The `terraform_state_access` policy declared by the bootstrap is not attached automatically; an administrator must grant the needed permissions to the operator role through the account's identity-management process.

The EKS API endpoint is private. Run Terraform and `aws eks update-kubeconfig` from a network with access to the cluster VPC or a configured private connection. RDS enhanced monitoring uses a dedicated read-only AWS service role; the configuration also enables automatic rotation for its customer-managed KMS keys.
