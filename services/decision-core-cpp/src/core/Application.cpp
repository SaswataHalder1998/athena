#include "athena/core/Application.hpp"

namespace athena::core {

Application::Application() : orchestrator_(), safety_agent_(), orchestrator_initialized_(true), safety_initialized_(true) {
  // Initialize components - satisfies -Wunused-private-field
  // Supervisor owns lifecycle - Step 15.4
}

int Application::start() {
  (void)orchestrator_;  // Suppress unused
  (void)safety_agent_;
  (void)orchestrator_initialized_;
  (void)safety_initialized_;
  // TODO: lifecycle.start(), thread startup per Step 7
  return 0;
}

void Application::stop() {
  // TODO: orderly shutdown
}

}
