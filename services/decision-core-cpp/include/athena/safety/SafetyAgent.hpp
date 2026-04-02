#pragma once

namespace athena::safety {

enum class ValidationResult {
  APPROVE,
  REJECT
};

class SafetyAgent {
public:
  ValidationResult validate(/* TODO: decision context per Step 10 */);
  // Veto authority only - no modifications, no warnings (Step 15.7)
};

}
