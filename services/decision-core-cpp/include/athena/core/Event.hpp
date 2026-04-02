#pragma once
#include <cstdint>
#include <string>
#include <variant>

namespace athena::core {

enum class EventType {
  // TODO: Expand per Step 5
  INPUT_RECEIVED,
  AGENT_EXECUTED,
  SAFETY_VALIDATED,
  DECISION_MADE
};

struct EventOrigin {
  std::string component;
};

class Event {
public:
  Event(uint64_t id, EventType type, EventOrigin origin, std::string payload)
    : event_id_(id), type_(type), origin_(origin), payload_(std::move(payload)) {}

  // Immutable - no setters
  uint64_t event_id() const { return event_id_; }
  EventType type() const { return type_; }
  const EventOrigin& origin() const { return origin_; }
  const std::string& payload() const { return payload_; }

private:
  uint64_t event_id_;
  EventType type_;
  EventOrigin origin_;
  std::string payload_;  // Opaque, immutable
  // No timestamps for ordering, no mutable pointers (Step 16.1)
};

}
