#include "athena/core/EventQueue.hpp"
#include <iostream>

namespace athena::core {

EventQueue::EventQueue(size_t capacity) : capacity_(capacity) {}

bool EventQueue::enqueue(const Event& event) {
  std::unique_lock<std::mutex> lock(mutex_);
  not_full_.wait(lock, [this] { return queue_.size() < capacity_; });
  queue_.push(event);
  lock.unlock();
  not_empty_.notify_one();
  return true;
}

bool EventQueue::dequeue(Event& event) {
  std::unique_lock<std::mutex> lock(mutex_);
  not_empty_.wait(lock, [this] { return !queue_.empty(); });
  event = queue_.front();
  queue_.pop();
  lock.unlock();
  not_full_.notify_one();
  return true;
}

size_t EventQueue::size() const {
  std::scoped_lock lock(mutex_);
  return queue_.size();
}

bool EventQueue::full() const {
  std::scoped_lock lock(mutex_);
  return queue_.size() == capacity_;
}

// SPSC FIFO bounded - backpressure no drop (Step 16.3)
}
