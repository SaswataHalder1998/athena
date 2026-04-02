#pragma once
#include "Event.hpp"
#include "EventLog.hpp"
#include <vector>

namespace athena::core {

class EventReplayer {
public:
  EventReplayer(const EventLog& log);
  const std::vector<Event>& events() const;
  // Sequential read-only replay - no modification (Step 16.6)
};

}
