# Junior · Phase 1

Development branch based on socquique/TamaPoke v1.25 (5dd2fbb77b8fff27d4d847a521d5e0ad5e982cfc). See the upstream license and credits. Personal, noncommercial use only.

Open junior/index.html directly in a modern browser. The two profiles use local storage when available. Time advances with the hour controls. The interface prototype has original vector companions and browser tones. It does not emulate an ESP32. The extra confirmation, first-care lesson, and screen art are simulator designs. No personal data is required.

Firmware changes on this branch:
- Junior.h supplies the three touch targets and passive care rules. Before a starter is saved the touch test repeats on reboot. The default greeting is Inventor. For a local build only, JUNIOR_NAME accepts a short quoted ASCII string.
- The sketch uses the existing starter screen after the dots. Hold-to-release is suppressed. The original SD resources are still required.
- pet.cpp waits for egg taps even across RTC catch-up, removes passive neglect penalties, and disables all three ending actions. Passive needs stop declining at 40. Actions can still cost energy. Sleeping restores energy and pauses other needs. No scheduled bedtime. No new save keys.
- Endings are disabled, so collecting another companion through farewell is currently unavailable. Use a fresh test unit. No parent override yet.

Run from the repository root:

    c++ -std=c++11 junior/test.cpp -o /tmp/junior-test && /tmp/junior-test
    node junior/smoke.cjs

The C++ tests exercise the portable policy only. The Node checks exercise the browser logic with a minimal DOM stub. Use the original 1.75 Arduino build settings in the root README in a checkout named TamaPoke. The prebuilt web installer still contains upstream firmware. No Junior binary has been validated.

Before flashing family units, compile for the 1.75 board, check free flash and RAM, then bench test touch alignment, the SD card, audio, manual hatch across reboot, save recovery, sleep, and RTC catch-up. Keep personal configuration out of public commits.
