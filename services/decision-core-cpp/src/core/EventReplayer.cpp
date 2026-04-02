#include "athena/core/EventReplayer.hpp"

namespace athena::core {

EventReplayer::EventReplayer([[maybe_unused]] const EventLog& log_) {
  // TODO: Read log sequentially into vector for replay
  // Event Sourcing - Step 16.6
}

const std::vector<Event>& EventReplayer::events() const {
  static const std::vector<Event> empty;
  return empty;
}

}  // namespace athena::core
