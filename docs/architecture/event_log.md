# Append-Only Event Log

The event log is an immutable, append-only record of everything that influences
or results from a decision.

The log exists to support:
- Deterministic replay
- Safety audits
- Failure recovery
- Debugging of agent disagreements

## Mandatory Logged Events

The following events MUST be logged in order:

1. External inputs (ingested data, requests)
2. Internal state transitions of agents
3. Model inference requests and outputs
4. Debate and disagreement outcomes
5. Voting results
6. Safety validation results
7. Final decision or abstention
8. System-level faults or timeouts

## Immutability & Ordering Rules

1. Events are append-only and never updated or deleted.
2. Each event has a monotonic sequence number.
3. Each event has a timestamp, but ordering is based on sequence number.
4. Replay MUST reproduce the same sequence of decisions.

## Replay Guarantee

Given:
- The same initial system version
- The same configuration
- The same event log

The system MUST produce:
- The same agent outputs
- The same safety decisions
- The same final result

If replay diverges, it is a system defect.

## Ownership & Access

- decision-core-cpp is the sole writer of the event log.
- Java services may read the log asynchronously.
- Python services have no access to the log.
- No service may write derived data back into the log.
