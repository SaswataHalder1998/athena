# Testing and Verification Philosophy

The system must be tested for:
- Correctness
- Determinism
- Safety
- Failure behavior
- Evolution robustness

A test passing does not imply correctness.
A missing test implies a defect.

## Test Levels

The system is tested at multiple levels:

1. Unit Tests
2. Component Tests
3. Integration Tests
4. Fault Injection Tests
5. Replay Tests
6. Safety Tests
7. Governance Tests

A higher-level test does not replace a lower-level test.

## Unit Tests

Unit tests verify isolated correctness of:

- Individual agents
- DSA implementations
- Safety rules
- Utility functions

Rules:

- Inputs are deterministic
- Outputs are asserted exactly
- No mocks for safety logic

## Component Tests

Component tests validate:

- Agent lifecycle transitions
- Orchestrator scheduling logic
- Message routing correctness

Rules:

- Use real orchestrator
- Use real agent implementations
- No external dependencies

## Integration Tests

Integration tests exercise:

- Full decision pipeline
- Debate and voting
- Safety validation
- Governance workflows

Every integration test produces an explanation artifact.

## Fault Injection Tests

Fault injection tests intentionally introduce failures, such as:

- Agent crashes
- Timeouts
- Invalid outputs
- Corrupted messages
- Resource exhaustion

Rules:

- Faults are injected deliberately
- System behavior is asserted
- Guessing is not an acceptable outcome

The system must degrade safely or abstain.

## Replay Tests

Replay tests validate determinism by:

- Replaying event logs
- Re-executing decisions
- Comparing outputs exactly

Any divergence during replay is a critical defect.

## Safety Tests

Safety tests validate:

- Rule enforcement
- Veto behavior
- SAFE MODE activation
- Rejection correctness

Safety tests must demonstrate rejection behavior, not just approval.

## Governance and Self-Evolution Tests

These tests verify:

- Proposal validation
- Debate handling
- Voting behavior
- Safety veto on evolution

Self-evolution must fail safely when constraints are violated.

## ML-Specific Tests

ML tests verify:

- Model version binding
- Dataset lineage
- Shadow vs active divergence
- Rollback triggers

ML tests must not depend on model accuracy alone.

## Forbidden Testing Practices

- Relying only on happy-path tests
- Skipping safety tests for speed
- Disabling tests for performance gains
- Testing ML only via metrics
- Manual-only validation of AI evolution
