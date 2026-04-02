# Storage Access Rules

1. decision-core-cpp may NOT connect directly to PostgreSQL.
2. Java services may NOT store real-time decision state.
3. Python services may NOT access any database.
4. Cross-service data access must go through APIs.
