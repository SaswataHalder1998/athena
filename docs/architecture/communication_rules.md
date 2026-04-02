# Inter-Service Communication Rules

1. All inter-service communication must use gRPC with Protobuf.
2. No service may call another service using direct code dependencies.
3. The `proto/` directory is the single source of truth for contracts.
4. Backward compatibility is mandatory for all contract changes.
5. The decision-core-cpp service is authoritative for decisions.
6. Java services may request decisions but never override them.
7. Python services may only be invoked by decision-core-cpp.

No service code may be written until the required proto contracts exist.
