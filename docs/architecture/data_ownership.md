# Data Ownership & Storage Responsibilities

This document defines which service owns which data and which storage technology is used.
No service may read or write data it does not own.

## decision-core-cpp
Owns:
- Real-time agent state
- Debate / voting intermediate results
- Safety validation outcomes

Storage:
- Redis (ephemeral, rebuildable)
- Append-only event log (authoritative runtime trace)

Does NOT own:
- Historical datasets
- User-facing analytics
- Long-term storage

## platform-java
Owns:
- Historical decisions
- Match metadata
- Experiment results
- Explainability artifacts

Storage:
- PostgreSQL (source of truth)
- ElasticSearch (read-only, derived)

## ingestion-java
Owns:
- Raw ingested data
- Normalized datasets
- Data validation results

Storage:
- PostgreSQL (immutable tables)

## ai-inference-python
Owns:
- NOTHING persistent

Storage:
- NONE (pure compute)

## Global Data Rules

1. Redis is never a source of truth.
2. PostgreSQL is the only system of record.
3. ElasticSearch contains only derived data.
4. Append-only logs must be replayable.
5. If a cache is lost, it must be rebuilt safely.
6. Python services may not persist data.
