# MCP Orchestrator

The MCP Orchestrator is the central control unit responsible for:

- Scheduling agent execution
- Routing messages between agents
- Enforcing execution order
- Enforcing governance and safety gates
- Managing agent lifecycles

The Orchestrator does not implement business logic.

## Responsibilities

The Orchestrator is responsible for:

1. Registering agents
2. Validating agent metadata
3. Scheduling agent execution
4. Providing inputs to agents
5. Collecting agent outputs
6. Forwarding outputs to safety validation
7. Enforcing governance decisions
8. Triggering voting when required
9. Emitting final system outputs
10. Logging all actions

Any responsibility not listed here is explicitly forbidden.

## Forbidden Responsibilities

The Orchestrator must NEVER:

- Perform inference
- Modify agent logic
- Make business decisions
- Bypass safety checks
- Persist data directly
- Call external services

## Agent Registration

Agents must be registered before execution.

Registration requires:
- Unique agent ID
- Agent category
- Declared responsibility
- Declared inputs and outputs
- Time and memory bounds
- Approval status

Unregistered or unapproved agents must never be scheduled.

## Scheduling Rules

1. Agents execute in a predefined order.
2. Scheduling order is derived from configuration, not runtime state.
3. No agent may alter the schedule.
4. Parallel execution is allowed only where explicitly defined.
5. Scheduling decisions are deterministic and replayable.

Scheduling must not depend on wall-clock time.

## Execution Pipeline

For each decision request, the Orchestrator performs:

1. Input validation
2. Event log append (input received)
3. Agent execution (data → feature → prediction)
4. Debate agent execution
5. Voting agent execution
6. Safety agent validation
7. Governance checks
8. Final decision or abstention
9. Event log append (decision produced)

Steps may not be skipped, reordered, or repeated.

## Debate and Voting Triggers

Debate or voting is triggered when:

- Multiple prediction agents exist
- Confidence variance exceeds threshold
- Governance requires consensus
- A self-evolution proposal is evaluated

The Orchestrator never resolves disagreement itself.

## Failure Handling

1. Agent failure is isolated to the agent.
2. Repeated agent failure downgrades system state.
3. Orchestrator failure results in SAFE SHUTDOWN.
4. Partial results are discarded.

Guessing is forbidden under all failure conditions.

## Forbidden Orchestrator Behaviors

- Dynamic rescheduling at runtime
- Agent-to-agent shortcuts
- Skipping validation for performance
- Heuristic-based decision shortcuts
- Implicit retries without logging
