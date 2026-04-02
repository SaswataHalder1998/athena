# Service Lifecycle & AI Governance

## Service Lifecycle States

Each service MUST operate as a finite-state machine:

- INIT
- WARMUP
- HEALTHY
- DEGRADED
- FAILED
- SHUTDOWN

State transitions must be explicit and logged.

## Failure Handling Rules

1. No service may restart itself recursively.
2. decision-core-cpp failures must degrade to SAFE MODE.
3. Java service failures may not impact decision-core-cpp.
4. Python inference failures result in abstention, never fallback guesses.
5. Recovery must be driven by orchestration, not individual agents.

## Agent Governance Layer

AI agents are NOT allowed to act autonomously on code or structure.

All self-evolution actions must go through an Agent Governance Layer
inside decision-core-cpp.

## Allowed Self-Evolution Actions (Subject to Approval)

Agents MAY:
1. Request training of a new model using new data.
2. Propose creation of a new agent with a defined responsibility.
3. Propose modification of agent parameters.
4. Request consultation from other agents.
5. Propose code changes via structured patches.

Agents MAY NOT:
1. Deploy changes directly.
2. Modify safety rules.
3. Bypass validation or voting.
4. Access production secrets.
5. Act without human-defined constraints.

## Self-Evolution Approval Pipeline

Any self-evolution action MUST pass through all stages below:

1. Proposal generation (AI agent)
2. Static validation (rules, schema, scope)
3. Multi-agent debate
4. Risk assessment
5. Formal safety validation
6. Voting and consensus
7. Human-configurable policy check
8. Deferred execution or rejection

**Skipping any stage is a system defect.**

## Model Training & Retraining Rules

1. Training occurs ONLY in isolated environments.
2. Training data must be versioned and immutable.
3. Trained models must include evaluation metrics.
4. Models must pass performance AND safety thresholds.
5. A model may be shadow-tested before activation.
6. Rollback must always be possible.

## AI-Proposed Code Modification Rules

1. AI may only propose changes as patches.
2. Changes must be limited in scope and well-typed.
3. Static analysis must pass with zero violations.
4. No change may reduce safety guarantees.
5. Execution of changes is delayed and auditable.
