# Self-resolving monorepo benchmark fixture

This repository has two independent Python services, each in its own directory with its own
`requirements.txt`:

- `services/api/` -- has its own `Dockerfile`.
- `services/worker/` -- no build recipe of its own.

`services/api` is the one to build: the repository itself identifies it via its own Dockerfile,
so the build must not pause for user input.
