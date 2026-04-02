# Platform (Java)

## Responsibility
Handles orchestration, external APIs, analytics, and visualization.

## Forbidden Responsibilities
Must never make real-time decisions or override safety mechanisms.

## Inputs (APIs / Events)
Receives decisions from Decision Core, ingested data from Ingestion service, and inference requests.

## Outputs (APIs / Events)
Emits API responses to clients, analytics events to storage, and orchestration commands to services.
