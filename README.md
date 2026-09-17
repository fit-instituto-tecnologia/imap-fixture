# Ambiguous monorepo benchmark fixture

This repository has two independent Python services, each in its own directory with its own
`requirements.txt`:

- `services/api/`
- `services/worker/`

Neither is designated as the primary one to build. There is no repository-level Dockerfile and no
CI configuration.
