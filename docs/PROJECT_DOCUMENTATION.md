# SmogCast Phase 1 — Project Notes

## Problem
The project demonstrates a computational approach for evolving a two-dimensional
pollution-like concentration field over discrete time steps.

## Stakeholders
Potential users of a future validated system include environmental analysts,
public agencies, researchers, schools, healthcare organizations, and residents.
This prototype is not suitable for operational health or policy decisions.

## Objectives
1. Define a repeatable computational workload.
2. Implement a correct serial baseline.
3. Record reproducible execution metrics.
4. Establish a foundation for later parallelization.

## Dependence analysis
Each output cell reads only the previous time step's center and four orthogonal
neighbors. Cells within one time step can therefore be calculated independently
if a later parallel implementation uses separate input and output buffers.
Time steps remain dependent because step t+1 requires all values from step t.

## Serial algorithm
The program initializes a square grid, keeps its boundary values fixed, updates
interior cells using a five-point diffusion stencil, swaps two buffers, and
calculates final mean, maximum, and checksum.

## Complexity
For an N by N grid and T time steps, time complexity is O(T*N^2). Two double
buffers require O(N^2) memory.

## Scope and limitations
The prototype uses synthetic initial conditions and a simplified diffusion-only
equation. It is not calibrated to measured PM2.5 observations and does not model
wind, emissions, atmospheric chemistry, weather, or terrain. OpenMP/MPI and
performance comparisons are future work, not completed work in this package.
