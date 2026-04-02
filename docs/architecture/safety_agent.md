# Safety Agent

The Safety Agent is the final authority on whether a decision,
model, agent, or self-evolution action is allowed to proceed.

The Safety Agent may only approve or reject.
It never modifies decisions.

## Responsibilities

The Safety Agent is responsible for:

1. Validating agent outputs
2. Enforcing safety rules
3. Evaluating confidence thresholds
4. Detecting contradictions and inconsistencies
5. Approving or rejecting final results
6. Validating self-evolution proposals
7. Triggering system SAFE MODE

The Safety Agent must always execute, regardless of system state.

## Forbidden Actions

The Safety Agent must NEVER:

- Perform predictions
- Retrain models
- Debate outcomes
- Vote among options
- Modify agent logic
- Bypass governance

## Validation Engine

The Validation Engine is a rule-based system used by the Safety Agent
to evaluate decisions and proposals.

### Rule Categories

1. Structural Rules
2. Temporal Rules
3. Consistency Rules
4. Confidence Rules
5. Resource Rules
6. Governance Rules

## Example Safety Rules

- Confidence must be ≥ configured minimum
- All required agents must have executed
- No agent exceeded its time budget
- No contradictory final outputs exist
- Self-evolution proposals must pass governance
- Model version must be approved
- Replay determinism must hold

Failure of any safety rule results in rejection.

## Interaction with Debate and Voting

- Debate agents surface disagreements
- Voting agents resolve preferences
- The Safety Agent ignores preferences and evaluates correctness

A consensus can still be rejected if unsafe.

## Safety and Self-Evolving AI

For any AI-proposed action (new agent, new model, code patch):

The Safety Agent must validate:
1. Scope of change
2. Impact radius
3. Reversibility
4. Resource bounds
5. Compliance with existing rules

Any non-reversible change is rejected by default.

## SAFE MODE

SAFE MODE is entered when:

- Safety Agent fails
- Validation logic fails
- Repeated unsafe proposals occur
- Determinism is violated

In SAFE MODE:
- No new decisions are issued
- System may only abstain
- State is preserved

## Forbidden Safety Behaviors

- Heuristic approvals
- Soft warnings instead of rejection
- Auto-approval for performance
- Ignoring low-confidence outputs
- Bypassing validation for self-evolution
