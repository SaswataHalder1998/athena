cmake_minimum_required(VERSION 3.20)
project(AthenaDecisionCore CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -Wall -Wextra -Werror -fno-exceptions -fno-rtti -fstack-protector-strong -D_FORTIFY_SOURCE=2")

add_executable(decision_core
  src/main.cpp
  src/core/Application.cpp
  src/core/Event.cpp
  src/core/EventLog.cpp
  src/core/EventQueue.cpp
  src/core/EventReplayer.cpp
  src/orchestrator/Orchestrator.cpp
  src/safety/SafetyAgent.cpp
)

target_include_directories(decision_core PRIVATE include)
