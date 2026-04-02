#include "athena/core/EventLog.hpp"

namespace athena::core {

EventLog::EventLog() = default;

uint64_t EventLog::append(const Event& event) {
  log_.emplace_back(event);
  return next_seq_++;
}

const Event& EventLog::get(uint64_t seq) const {
  return log_[seq];
}

// Append-only, monotonic IDs (Step 16.2 WAL)
}
