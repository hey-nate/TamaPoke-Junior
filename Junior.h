#pragma once
#include <stdint.h>
#ifndef JUNIOR_NAME
#define JUNIOR_NAME "Inventor"
#endif

namespace Junior {
struct Intro {
  unsigned step = 0;
  bool done() const { return step >= 4; }
  int target() const { return 233 + (int(step)-2)*110; }
  bool tap(int x, int y) {
    if (done()) return false;
    int dx=x-target(), dy=y-240;
    if (step && dx*dx+dy*dy > 50*50) return false;
    ++step;
    return true;
  }
};
// Passive care never takes a healthy friend below the evolution threshold.
// Use the same rule for elapsed RTC minutes and active minutes.
inline void minute(uint32_t age, bool asleep, uint8_t& food, uint8_t& joy,
                   uint8_t& energy, uint8_t& clean, uint8_t& mess) {
  if (asleep) {
    energy = energy >= 94 ? 100 : energy + 6;
    return;
  }
  if (age % 6 == 0 && food > 40) --food;
  if (age % 9 == 0) {
    if (joy > 40) --joy;
    if (energy > 40) --energy;
    if (clean > 40) --clean;
  }
  if (age % 180 == 0 && mess < 3) ++mess;
}
}
