# Agent Model

An Agent is a deterministic, bounded, single-responsibility computation unit
that operates under governance and safety constraints.

An Agent does not:
- Own threads
- Own global state
- Perform I/O
- Persist data
- Control execution flow

## Agent Lifecycle

Each agent follows this finite-state lifecycle:

- CREATED
- INITIALIZED
- READY
- RUNNING
- COMPLETED
- REJECTED
- FAILED
- TERMINATED

### Lifecycle Rules

1. CREATED → INITIALIZED
2. INITIALIZED → READY (after validation)
3. READY → RUNNING (when scheduled)
4. RUNNING → COMPLETED (on success)
5. RUNNING → REJECTED (by safety rules)
6. RUNNING → FAILED (runtime error)
7. Any → TERMINATED (forced shutdown)

Lifecycle transitions must be explicit and logged.

## Agent Base Interface (Conceptual)

Every agent exposes:

- get_id()            → unique, immutable
- get_type()          → agent category
- get_inputs()        → immutable input snapshot
- execute()           → bounded computation
- get_output()        → optional result
- get_confidence()    → optional confidence score

### Interface Constraints

- execute() must be deterministic
- execute() must respect time budget
- execute() must not throw exceptions
- execute() must not mutate external state

## Agent Categories

Agents are classified by responsibility:

1. Data Agents
2. Feature Agents
3. Prediction Agents
4. Debate Agents
5. Voting Agents
6. Safety Agents
7. Governance Agents

### Category Rules

- An agent belongs to exactly one category
- Categories must not overlap responsibilities
- Safety and Governance agents have veto authority

## Agent Communication Rules

1. Agents never call each other directly.
2. Agents communicate only via immutable messages.
3. Messages are routed by the Orchestrator.
4. No agent may block waiting for another agent.

## Time & Resource Constraints

1. Each agent has a fixed execution time budget.
2. Memory allocation must be bounded.
3. Exceeding limits results in termination.
4. Partial output is discarded.

An agent that violates constraints is considered faulty.

## Self-Created Agent Rules

AI can propose the creation of new agents only by:

1. Declaring explicit responsibility
2. Specifying category
3. Declaring input/output schema
4. Declaring resource bounds
5. Passing governance review
6. Passing safety validation

Self-created agents are inactive until approved and registered.

## Forbidden Agent Behaviors

- Spawning threads
- Performing I/O
- Modifying system state
- Writing to logs directly
- Accessing databases
- Calling other agents directly
- Persisting memory across runs
