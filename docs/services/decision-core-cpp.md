# Decision Core (C++)

## Responsibility
Performs real-time decisions, safety validation, and agent execution.

## Forbidden Responsibilities
Must never perform database writes, analytics, UI rendering, or long-running workflows.

## Inputs (APIs / Events)
Receives inference results from AI Inference service, safety signals from Ingestion service, and orchestration commands from Platform service.

## Outputs (APIs / Events)
Emits validated decisions to Platform service and agent execution confirmations to relevant services.
