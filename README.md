# CacheLab

Current work on cache behavior and low-level performance in C++.

## Overview

CacheLab is a C++ project for studying how memory access patterns affect cache behavior and performance. The goal is to write small, controlled experiments, measure what the hardware actually does, and explain the results in terms of cache lines, locality, and access order.

## Features

- [Benchmark for a specific access pattern, e.g. row-major vs. column-major traversal]
- [Cache-aware data structure or algorithm you're testing]
- [Measurement output, e.g. timing, cache misses via perf]

## Requirements

- C++17 or newer (adjust if you use a different standard)
- CMake 3.15+
- Linux, with `perf` installed for hardware counter measurements
- [Any benchmarking library, e.g. Google Benchmark]

## Build

```bash
git clone https://github.com/aminetouaoula/cachelab.git
cd cachelab
cmake -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build
```

## Usage

```bash
./build/[executable-name]
```

[Describe what the program prints, and how to read the output.]

## Measuring cache behavior

```bash
perf stat -e cache-references,cache-misses ./build/[executable-name]
```

## Status

In progress. [Current milestone, e.g. "Comparing array-of-structs and struct-of-arrays layouts."]

## Learning goals

- Understand how cache lines and locality affect real programs
- Read hardware counters and relate them to code
- Apply these findings to the ProofLab measurements

## Author

Touaoula Mohamed Amine
[LinkedIn](https://www.linkedin.com/in/touaoula-mohamed-amine-7633a9273) · [GitHub](https://github.com/aminetouaoula) · [Email](mailto:touaoulamohamedamine01@gmail.com)
