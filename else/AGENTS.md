# CVA6

RISC-V CPU core (6-stage, in-order) written in SystemVerilog. Not a typical software repo — builds are hardware simulation/synthesis flows requiring proprietary EDA tools.

## Required Environment

```sh
export RISCV=/path/to/riscv-toolchain   # mandatory, checked by Makefile
```

Custom Spike and Verilator builds are required — do not use system versions. They install into `tools/spike/` and `tools/verilator/`.

Full setup (for CI-style builds):
```sh
source ci/setup.sh                      # installs toolchain, Spike, Verilator, prereqs
source verif/sim/setup-env.sh           # sets RTL_PATH, TB_PATH, TESTS_PATH, etc.
```

Python requirements: `pip3 install -r verif/sim/dv/requirements.txt`

## Key Configurations (Targets)

Bender targets select hardware configs via `core/include/*_config_pkg.sv`:
- `cv64a6_imafdc_sv39` — default 64-bit
- `cv32a65x` — CI default (`DV_TARGET` in GitLab CI)
- `cv32a6_imac_sv32`, `cv64a6_imafdc_sv39_hpdcache`, etc.

Pass via `target=cv32a65x` to Makefile, or `DV_TARGET=cv32a65x` to regress scripts.

## Build & Simulate (Makefile)

The Makefile supports multiple simulators (Questa/VCS/Xcelium/Verilator). Most agents will use Verilator:

```sh
make verilate target=cv64a6_imafdc_sv39          # build Verilator model
make sim-verilator elf_file=<path/to/test.elf>   # run simulation
```

Top-level testbench: `corev_apu/tb/ariane_tiny_soc.sv` (not `ariane_tb` — that's for VCS/Xcelium).

## Regression Tests

Tests live under `verif/regress/`. Key scripts:

```sh
# Smoke tests (fast, Verilator + Spike tandem)
DV_SIMULATORS=veri-testharness,spike DV_TARGET=cv64a6_imafdc_sv39 bash verif/regress/cv64a6_imafdc_tests.sh

# Architecture compliance
DV_SIMULATORS=veri-testharness,spike DV_TARGET=cv32a65x bash verif/regress/dv-riscv-arch-test.sh
```

SPIKE_TANDEM=1 is usually set to compare RTL traces against Spike reference.

## Code Style & Formatting

- **lowRISC style guides** (referenced in CONTRIBUTING.md)
- EditorConfig: 2-space indent, 100 char max line length for `.sv`/`.svh`/`.v`/`.vhd`
- **Verible** formatting is enforced on PRs via GitHub Actions (`.github/workflows/verible.yml`)
- Format command: `verible-verilog-format --inplace <file>`
- CI checks all `.sv` files under `core/` except `*_config_pkg.sv` and `cvfpu/`

## Architecture

- `core/` — CVA6 CPU RTL only. Entry point: `core/cva6.sv`. File list manifest: `core/Flist.cva6`
- `corev_apu/` — FPGA emulation platform (SoC wrapper, testbench, peripherals). Not part of the core.
- `common/` — Shared code (local + submodules)
- `vendor/` — Third-party IP (pulp-platform axi, common_cells, etc.)
- `verif/` — Verification environment. `core-v-verif` is a git submodule with shared UVM agents.
- `config/` — Hardware configuration generators
- `pd/` — Synthesis scripts
- `spyglass/` — Lint rules

## CI

- **GitHub Actions** (`.github/workflows/ci.yml`): Runs on push/PR. Builds toolchain, Verilator, Spike from scratch. Executes arch tests for rv32/rv64 targets.
- **GitLab CI** (`.gitlab-ci.yml`): Industrial CI with VCS, Questa, synthesis, FPGA, coverage. Requires runner with EDA tools.

## Git Conventions

- PRs must be rebased on master
- Imperative mood, 50-char subject, 72-char body wrap
- AI-generated PRs not permitted (per CONTRIBUTING.md)

## Gotchas

- `git submodule update --init --recursive` is required after clone
- `core/include/*_config_pkg.sv` files are auto-selected by target — editing the wrong one has no effect
- The Makefile's `ver-library` defaults to `work-ver-tiny`; `VCS_HOME`, `QUESTASIM_HOME`, etc. are needed for non-Verilator flows
- `Bender.yml` defines the package structure but the Makefile/Flist is the actual build source of truth for simulation
