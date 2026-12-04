#pragma once
#include "config.hpp"
#include "rocket.hpp"
#include <atomic>
#include <cstdint>

enum FLAGS { None = 0u, Active_run = 1 << 0u };

class Event {
public:
  static inline std::atomic<uint32_t> EVENTSTATE = FLAGS::Active_run;
  static constexpr void mainloop() {
    Cnf starship;
    Rocket star(&starship);
    star.liftoff();
    EVENTSTATE^=Active_run;
  }
};
