# Simulation Debugger and Signal Trace Analyzer

Install Qt6 development packages and CMake on Linux. Build with `cmake -S . -B build -DCMAKE_BUILD_TYPE=Release && cmake --build build`. Launch `./build/eda_tool`. Open actual and expected VCD files or edit the supplied examples. Enter dependency edges as source destination pairs, a hierarchical signal name, a timestamp in raw VCD ticks, and an exact breakpoint value. Analyze and export the text report.

The parser supports hierarchical scalar and binary-vector changes, aliases and timestamp lookup by binary search. Breadth-first traversal handles cyclic dependency graphs. Reports show exact-value transition breakpoints, X/Z changes, upstream candidate values, downstream values and expected/actual comparison at the selected time. Dependencies are supplied manually, not inferred from HDL. Candidates are heuristic, not proven causes.

Run `ctest --test-dir build --output-on-failure`, `QT_QPA_PLATFORM=offscreen ./build/eda_tool --gui-smoke`, `./build/eda_tool --benchmark`, and `./build/eda_tool --report`. Benchmark parses one million synthetic events and performs 100,000 queries. CI publishes benchmark CSV and sample diagnostic report.

Limitations: in-memory trace storage and text editor, no real-valued VCD support, no timescale normalization or vector width normalization, no live simulator control, no automatic netlist extraction, and no full VCD conformance. GUI smoke test only checks startup, not interactive behavior.
