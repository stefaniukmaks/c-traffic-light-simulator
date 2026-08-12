# C Traffic Light Simulator 🚦

A simple console-based traffic light simulator written in C.

## Features

- 🔴 Red light — 5 seconds
- 🟢 Green light — 5 seconds
- 🟡 Yellow light — 2 seconds
- 🔄 Continuously repeats the traffic light sequence
- 🎨 Uses ANSI escape codes for colored terminal output

## Traffic Light Sequence

```text
🔴 RED
   ↓ 5 seconds
🟢 GREEN
   ↓ 5 seconds
🟡 YELLOW
   ↓ 2 seconds
🔴 RED
   ↓
   ...
```

## Requirements

- GCC
- Linux/macOS
- A terminal that supports ANSI colors

> The program uses `unistd.h` for `sleep()`, so the current version is intended for Unix-like systems.

## Build

Compile with GCC:

```bash
gcc main.c -o traffic
```

## Run

```bash
./traffic
```

## Example

```text
===========================
  Traffic Light Simulator
===========================

Red

Green

Yellow

Red
...
```

The colors will appear in the terminal.

## What I Learned

This project helped me practice:

- `while` loops
- `printf()`
- `#define` macros
- ANSI escape codes
- Terminal colors
- `sleep()`
- Basic program timing
- Working with Unix/Linux-specific C libraries

## Future Improvements

- [ ] Split traffic light states into functions
- [ ] Add a pedestrian crossing
- [ ] Add configurable light durations
- [ ] Add a start/stop option
- [ ] Implement a finite state machine
- [ ] Simulate multiple traffic lights
- [ ] Add a countdown timer

## Author

**Maxim**

GitHub: https://github.com/stefaniukmaks

## License

This project is licensed under the MIT License.
