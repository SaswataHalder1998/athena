# Decision Core Execution Model

The decision-core-cpp service runs as a single OS process with
explicitly controlled internal concurrency.

Concurrency exists only where explicitly defined.

## Thread Model

The decision core consists of the following fixed threads:

1. Main Control Thread
2. Event Ingestion Thread
3. Agent Execution Thread Pool
4. Safety & Validation Thread
5. Logging Thread

### 1. Main Control Thread
- Owns system lifecycle
- Owns state transitions
- Starts and stops all other threads
- Makes final control decisions
- Never blocks on I/O

### 2. Event Ingestion Thread
- Reads external requests
- Pushes events into the internal queue
- Performs schema validation only
- Does not execute business logic

### 3. Agent Execution Thread Pool
- Executes agent logic
- Size is fixed at startup
- No dynamic thread creation
- No blocking I/O allowed

### 4. Safety & Validation Thread
- Validates all agent outputs
- Performs rule checks
- Can veto any decision
- Runs independently of agent execution

### 5. Logging Thread
- Writes append-only event log
- Never blocks the system
- No decision logic

## Scheduling Rules

1. All events are processed in arrival order.
2. Agent execution order is deterministic.
3. No agent may preempt another agent.
4. Safety validation always runs after agent execution.
5. Final output is produced only after safety approval.

Any deviation in execution order across runs is a defect.

## Inter-Thread Communication

1. Threads communicate only via bounded queues.
2. No shared mutable state is allowed across threads.
3. All messages are immutable.
4. Backpressure must be handled explicitly.

## Timing & Determinism Guarantees

1. Each agent has a fixed execution time budget.
2. Exceeding the budget results in termination of the agent task.
3. Randomness must be seeded and logged.
4. System time is never used for ordering decisions.

## Failure Containment

1. Agent failures do not crash the process.
2. Safety thread failure forces SAFE MODE.
3. Logging thread failure does not block decisions.
4. Any unhandled exception is treated as a system defect.

## Forbidden Design Choices

- Dynamic thread creation
- Recursive locking
- Shared mutable globals
- Blocking I/O in agent code
- Exception-based control flow
- Time-based decision logic
