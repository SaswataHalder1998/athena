#pragma once

namespace athena::core {

enum class LifecycleState {
  INIT,
  STARTING,
  RUNNING,
  SAFE_MODE,
  SHUTDOWN
};

class Lifecycle {
public:
  LifecycleState state() const { return current_state_; }
  // TODO: Implement explicit transitions per Step 6/7

private:
  LifecycleState current_state_ = LifecycleState::INIT;
};

}
