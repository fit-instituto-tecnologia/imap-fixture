# imap-fixture (failure branch)

Minimal fixture used by Impacto's E2E test suite (`/e2e`) -- not a real
application. `requirements.txt` references a Python package that does not
exist on PyPI. No Dockerfile change can fix this, so a build against this
branch is expected to fail deterministically after exhausting the retry
budget.
