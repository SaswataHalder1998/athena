# Observability and Explainability

The system must be observable, explainable, and auditable
without modifying runtime behavior.

Observability must never change decision outcomes.

## Observability Pillars

The system exposes observability via:

1. Metrics
2. Logs
3. Traces

## Metrics

Metrics are numeric, aggregated signals
used to assess system health and performance.

### Metric Categories

1. System Metrics
2. Agent Metrics
3. ML Metrics
4. Safety Metrics
5. Governance Metrics

### Examples

System:
- Request latency
- Throughput
- Resource usage

Agent:
- Execution time
- Failure rate
- Abstention rate

ML:
- Confidence distribution
- Drift indicators
- Shadow vs active divergence

Safety:
- Rejection rate
- SAFE MODE triggers

Governance:
- Proposal count
- Approval/rejection ratios

Metrics must never be used directly for decision making.

## Logs

Logs are discrete, timestamped records of events.

### Log Categories

1. Decision Logs
2. Agent Lifecycle Logs
3. Safety Validation Logs
4. Governance Logs
5. Error and Fault Logs

All logs must reference an event log sequence number.

## Traces

Traces represent end-to-end execution flows
for a single request or decision.

### Trace Rules

- A trace spans orchestrator → agents → safety
- Each agent contributes a span
- Spans are ordered deterministically

Tracing must not alter timing guarantees.

## Explainability

Explainability describes why a decision was made,
not how the system is implemented.

### Explainability Inputs

- Agent outputs
- Confidence scores
- Debate summaries
- Voting outcomes
- Safety rule evaluations
- Model version and dataset

Every decision must produce an explanation artifact.

## Explainability for Self-Evolving AI

For any self-evolution action, explanations must include:

1. Why the proposal was made
2. Which agents agreed and disagreed
3. Detected risks
4. Safety evaluation results
5. Final approval or rejection reason

Unexplainable evolution is forbidden.

## Observability Data Sinks

- Metrics → Time-series database
- Logs → Append-only log + ElasticSearch
- Traces → Trace store
- Explanations → PostgreSQL (versioned)

Observability data is read-only for decision logic.

## Forbidden Observability Practices

- Modifying decisions based on metrics
- Logging sensitive raw data
- Sampling that hides safety events
- Disabling observability for performance
- Retroactive explanation generation
