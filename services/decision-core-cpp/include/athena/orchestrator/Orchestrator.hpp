#pragma once

namespace athena::orchestrator {

class Orchestrator {
public:
  void register_agent(/* TODO: AgentBase& per Step 9 */);
  void execute_decision(/* TODO: Full pipeline per Step 9 */);
  // Empty implementation - locked interface per Mediator pattern (Step 15.5)
  // No business logic, no decisions - Step 9 compliance
};

}
