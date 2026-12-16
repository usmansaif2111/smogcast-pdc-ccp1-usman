# SmogCast – Phase 1

A Parallel and Distributed Computing (PDC) educational project demonstrating a two-dimensional diffusion simulation using a serial C++17 implementation.

**University:** University of Management and Technology (UMT), Lahore  
**Course:** Parallel and Distributed Computing  
**Phase:** Phase 1 – Problem Analysis and Serial Baseline

## Project Overview

SmogCast simulates the evolution of a synthetic pollution-like concentration field over discrete time steps.

The simulation uses a two-dimensional grid and a five-point diffusion stencil to update concentration values.

This is an educational computational prototype, not a validated real-world air-quality forecasting system.

## Phase 1 Objectives

- Define a repeatable computational workload.
- Implement a serial simulation baseline.
- Analyze data dependencies.
- Record execution time and numerical output.
- Establish a foundation for future parallelization.

## Current Implementation

The Phase 1 implementation includes:

- C++17 serial simulation.
- Two-dimensional square grid.
- Synthetic initial concentration field.
- Two Gaussian-shaped synthetic hotspots.
- Five-point diffusion stencil.
- Fixed boundary conditions.
- Double buffering.
- Final mean, maximum, checksum, and execution-time measurements.

OpenMP and MPI are planned for future phases and are not implemented in the current version.

## Project Configuration

| Parameter | Value |
|---|---:|
| Grid size | 200 × 200 |
| Time steps | 1000 |
| Diffusion coefficient | 0.20 |
| Boundary concentration | 40.0 |
| Language | C++17 |
| Compiler | g++ |
| Optimization | -O3 |

## Repository Structure

```text
smogcast-pdc-ccp1-usman/
├── data/
│   └── README.md
├── docs/
│   └── PROJECT_DOCUMENTATION.md
├── evidence/
│   ├── environment.txt
│   └── phase1_run_output.txt
├── reference/
│   └── README.md
├── scripts/
│   ├── build.sh
│   └── run_benchmark.sh
├── src/
│   └── smogcast_serial.cpp
├── SmogCast_Phase1_Final_Report.docx
└── README.md
