#pragma once

namespace athena::agents {

class AgentBase {
public:
  virtual ~AgentBase() = default;
  AgentBase(const AgentBase&) = delete;
  AgentBase& operator=(const AgentBase&) = delete;
  
  virtual void execute() noexcept = 0;  // Bounded, deterministic - Step 8
  virtual double confidence() const noexcept = 0;
  
  // No I/O, no threads, no global state - enforced by design (Step 15.6)
};

}
