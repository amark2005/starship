#pragma once
#include "config.hpp"
#include <cstdint>
#include <print>

enum ROCKSTATE {

  IS_READY = 1u << 1u,
  IS_AIRBORNE = 1u << 2u,
  IS_STABLE = 1u << 3u,
  IS_IDLE = 1u << 4u
};

class Rocket {
  const Cnf *dnf;

public:
  Rocket(const Cnf *cnf) noexcept : dnf(cnf) { state = IS_READY; }
  void liftoff() {
    if (state == IS_AIRBORNE) {
      std::println("The Rocket is not idle");
      return;
    } else if (state == IS_READY) {
      std::println("{} is liftoff", dnf->name);
      state = IS_AIRBORNE;
      std::println("{} is liftoff", dnf->name);
    }
  }

protected:
  uint32_t state = IS_IDLE;
};
