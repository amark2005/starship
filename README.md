```markdown

# Rocket

> **Status:** Under active development — interfaces, simulation state, and configuration schemas are subject to change.

Lightweight C++ rocket simulation and read-only telemetry engine configured via TOML.

## Project Structure

```text
├── Include/
│   ├── config.hpp      # Vehicle configuration structures (mapped from config.toml)
│   ├── event.hpp       # Flight and stage event definitions
│   ├── rocket.hpp      # Core Rocket state and dynamics
│   └── telemetry.hpp   # Read-only telemetry accessors
├── config.toml         # Vehicle specification parameters
└── main.cpp            # Simulation entry point

```

## Build & Run

```sh
./run.zsh

```
