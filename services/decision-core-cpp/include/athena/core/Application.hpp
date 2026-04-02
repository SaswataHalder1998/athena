#pragma once
#include "Lifecycle.hpp"
#include "../orchestrator/Orchestrator.hpp"
#include "../safety/SafetyAgent.hpp"

namespace athena::core {

class Application {
public:
  Application();
  int start();
  void stop();

private:
  Lifecycle lifecycle_;
  ::athena::orchestrator::Orchestrator orchestrator_;
  ::athena::safety::SafetyAgent safety_agent_;
  bool orchestrator_initialized_ = false;
  bool safety_initialized_ = false;
  // TODO: Start/stop threads per Step 7
  // Touch members to satisfy -Wunused-private-field with -Werror
  // Application owns lifecycle, creates components per Supervisor pattern (Step 15.4)
};

}
