# SmogCast – Air Pollution Simulation Using Parallel and Distributed Computing

**Course:** Parallel and Distributed Computing (PDC)  
**Institution:** University of Management and Technology (UMT), Lahore  
**Project:** SmogCast  
**Current Phase:** Phase 1 – Problem Analysis and Serial Baseline

## 1. Project Overview

SmogCast is an academic project designed to explore computational techniques for simulating the diffusion of pollution-like concentrations over a two-dimensional grid.

The project begins with a serial C++ implementation that establishes a baseline for future parallel and distributed computing experiments.

The current implementation uses a simplified numerical diffusion model with synthetic initial conditions. It is intended for educational and computational experimentation, not as a real-world air quality forecasting system.

## 2. Project Objectives

- Understand the computational requirements of pollution diffusion simulation.
- Implement a serial baseline using C++17.
- Apply a five-point stencil for numerical diffusion.
- Use double buffering to update the concentration grid.
- Measure execution time and numerical output.
- Establish a foundation for future OpenMP and MPI implementations.

## 3. Current Implementation

The Phase 1 implementation includes:

- Two-dimensional concentration grid.
- Synthetic pollution hotspots.
- Five-point stencil diffusion calculation.
- Fixed boundary conditions.
- Double buffering using current and next arrays.
- Execution-time measurement.
- Final mean, maximum, and checksum calculations.

## 4. Technologies Used

- C++17
- Standard C++ libraries
- GCC compiler
- Bash scripts
- Git and GitHub

## 5. Repository Structure

```text
smogcast-pdc-ccp1-usman/
│
├── README.md
├── SmogCast_Phase1_Final_Report.docx
├── data/
├── docs/
├── src/
│   └── smogcast_serial.cpp
├── scripts/
│   ├── build.sh
│   └── run_benchmark.sh
├── evidence/
└── reference/
```

## 6. Build Instructions

Make sure GCC with C++17 support is installed.

Clone the repository:

```bash
git clone https://github.com/usmansaif2111/smogcast-pdc-ccp1-usman.git
```

Open the project directory:

```bash
cd smogcast-pdc-ccp1-usman
```

Build the program:

```bash
bash scripts/build.sh
```

## 7. Run Instructions

Run the default simulation:

```bash
./smogcast_serial
```

Run with a custom grid size and number of time steps:

```bash
./smogcast_serial 200 1000
```

The program reports simulation statistics, including execution time, final mean concentration, maximum concentration, and checksum.

## 8. Project Phases

**Phase 1 – Problem Analysis and Serial Baseline**

Develop the problem model, implement the serial C++ program, and establish baseline execution results.

**Phase 2 – Parallel Implementation**

Planned extension using parallel computing techniques such as OpenMP and MPI.

**Phase 3 – Optimization and Performance Evaluation**

Planned performance analysis, optimization, and comparison of serial and parallel implementations.

## 9. Current Limitations

- The simulation uses synthetic data rather than real Lahore air-quality measurements.
- The model does not incorporate weather, wind, emissions, or atmospheric chemistry.
- The current version is a simplified diffusion simulation, not a validated 48-hour air-quality forecasting system.
- OpenMP and MPI implementations are not included in the current Phase 1 version.

## 10. Academic Purpose

This project demonstrates the development of a serial computational baseline for a simplified pollution diffusion problem. It provides a starting point for studying parallelization, optimization, and performance evaluation in subsequent project phases.
