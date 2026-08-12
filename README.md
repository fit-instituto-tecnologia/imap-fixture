# imap-fixture

Minimal fixtures used by Impacto's E2E test suite (`/e2e`) to exercise the
real product build flow -- not a real application.

- `success` branch: pure-stdlib Python script, no native dependencies. Should
  build successfully on the first attempt.
- `failure` branch: references a Python package that does not exist on PyPI.
  No Dockerfile change can fix this -- the pipeline does not edit application
  dependency files -- so it is expected to fail deterministically after
  exhausting the retry budget.
