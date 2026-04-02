# Governed ML Lifecycle

The ML lifecycle defines how models are trained, validated,
deployed, monitored, and replaced in a controlled manner.

Models do not deploy themselves.

## Lifecycle Stages

1. Data Ingestion
2. Dataset Versioning
3. Model Training
4. Model Evaluation
5. Governance Review
6. Shadow Deployment
7. Active Deployment
8. Monitoring
9. Rollback or Promotion

## Data Ingestion Rules

1. Data must come from ingestion-java only.
2. Raw data is immutable.
3. Data must be timestamped and versioned.
4. Data schema changes require approval.
5. Decision-core-cpp never ingests raw data directly.

Training data used by a model must be recorded.

## Dataset Versioning

1. Each dataset has a unique version ID.
2. Datasets are immutable once created.
3. Derived datasets must reference source datasets.
4. Dataset versions are persisted in PostgreSQL.

A model without a dataset version is invalid.

## Model Training Rules

Models may be trained when:
- New data is available
- Governance allows retraining
- Resources are available

Training occurs ONLY in isolated environments.

### Self-Training Constraints

1. AI agents may request training, not execute it.
2. Training requests must specify:
   - Dataset version
   - Model type
   - Objective
3. Training must be reproducible.
4. Training code must not access production systems.

Training is offline by default.

## Model Evaluation

Every trained model must produce evaluation artifacts:

- Accuracy / error metrics
- Confidence calibration
- Resource usage
- Failure cases

A model that performs better but is less safe is rejected.

## Model Validation

Models must:
- Outperform baseline
- Respect confidence thresholds
- Behave deterministically
- Pass safety checks

## Governance Review

Before any deployment:
1. Evaluation results are reviewed
2. Risks are assessed
3. Safety Agent validates the model
4. Governance rules are enforced

Approval is explicit. Silence means rejection.

## Shadow Deployment

Shadow deployment means:
- Model runs in parallel
- Outputs are logged but not used
- No impact on decisions

Shadow deployment is mandatory before activation.

Shadow period duration is configurable.

## Active Deployment

A model may become active only after:
- Successful shadow performance
- Safety Agent approval
- Governance approval

Only one active model per responsibility exists at a time.

## Monitoring

Active models are monitored for:
- Performance drift
- Confidence decay
- Resource anomalies
- Unexpected abstentions

## Rollback Rules

A model must be rolled back if:
- Safety violations occur
- Performance degrades
- Monitoring signals anomalies

Rollback restores the previous known-good version.

Rollback must be fast and reversible.

## Forbidden ML Practices

- Online training on production traffic
- Auto-promotion without review
- Overwriting existing models
- Training with unversioned data
- Deploying without shadow testing
