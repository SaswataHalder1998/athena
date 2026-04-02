#pragma once
#include "Event.hpp"
#include <queue>
#include <mutex>
#include <condition_variable>
#include <atomic>

namespace athena::core {

class EventQueue {
public:
  EventQueue(size_t capacity = 1024);  // Bounded (Step 16.3)
  bool enqueue(const Event& event);  // Single producer
  bool dequeue(Event& event);  // Single consumer
  size_t size() const;
  bool full() const;

private:
  std::queue<Event> queue_;
  mutable std::mutex mutex_;
  std::condition_variable not_empty_;
  std::condition_variable not_full_;
  size_t capacity_;
  // TODO: Lock-free SPSC in future - FIFO bounded backpressure (Step 16.3)
};

}
