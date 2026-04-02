#pragma once
#include "Event.hpp"
#include <vector>
#include <cstdint>

namespace athena::core {

class EventLog {
public:
  EventLog();
  uint64_t append(const Event& event);
  const Event& get(uint64_t seq) const;
  // Sequential read only - no random access (Step 16.2)
  // Append-only WAL - crash consistent

private:
  std::vector<Event> log_;
  uint64_t next_seq_ = 0;
  // TODO: Disk persistence
};

}
