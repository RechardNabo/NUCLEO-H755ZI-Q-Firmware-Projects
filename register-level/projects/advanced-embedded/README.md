# STM32H755 Advanced Embedded / Avionics Track

Central shared workspace: [SoC-Linux-Systems/projects/avionics-platform](../../../../SoC-Linux-Systems/projects/avionics-platform)

**Target role:** Dual-core Cortex-M7/M4 mailbox and shared-resource interference measurement target.

This directory is the target-specific entry point for the advanced-embedded /
avionics-platform labs. It is intentionally separate from the generic sensor
sensor/integration project set elsewhere in this repo.

## Boundary

Keep portable protocol, PAL and requirements-based logic in the central
`SoC-Linux-Systems/projects/avionics-platform` workspace. Put only target
startup, peripheral binding, pin/clock configuration, timing measurement and
hardware-specific evidence here. Do not copy the portable core into this repo
unless a deliberate shared-library import mechanism is introduced.

## Initial target work

- [ ] Implement a hardware-semaphore protected mailbox between the M7 and M4 cores.
- [ ] Measure jitter on a time-critical task while loading the other core.
- [ ] Document cache coherency, shared-memory ownership and synchronization decisions.
- [ ] Use the results as a small multi-core certification/interference discussion artefact.

## Evidence expected

mailbox test logs, jitter measurements, memory-map notes, and a written interference analysis.

## Done when

- the target binding builds without hiding warnings;
- the central host tests still pass;
- target behaviour is captured in a repeatable test or measurement log;
- limitations and electrical assumptions are written down.

## Test suites

This project includes its own Ceedling/Unity, standalone GCC, and Python
hardware-mock tests for dual-core mailbox ownership handoff. Run all three from this directory:

```sh
make test
```

Use `make test-ceedling`, `make test-gcc`, or `make test-python` to run one
layer. The hardware mock does not replace on-board HIL checks. See
[`tests/README.md`](tests/README.md) for scope and boundaries.
