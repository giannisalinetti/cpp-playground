# Capstone — reading analyzer

Build a command-line program that combines the course concepts. This project is
open-ended and is not automatically graded by the chapter runner.

## Deliverables

- A parser for records shaped as `sensor_id value`, one per line.
- A value type that owns readings and supports independent copying.
- Per-sensor count, sum, mean, and root mean square reports in sorted ID order.
- A threshold filter implemented with an algorithm or range pipeline.
- Clear errors for malformed records, extra fields, or non-finite numbers.
- Separate headers and implementation files, plus build/run instructions.
- Tests and a brief explanation of ownership and error-handling decisions.

Define how blank lines are handled and how errors identify their line number.
Keep parsing and calculation independent of console output. Use C++20 and the
standard library; no external dependencies are necessary.

## Acceptance checks

For input `alpha 3`, `beta -2`, `alpha 4` on separate lines, expect alpha count 2,
sum 7, mean 3.5, RMS sqrt(12.5); beta count 1, sum -2, mean -2, RMS 2.
Compare non-exact floating-point values with a justified tolerance.

- [ ] Empty input produces an empty report.
- [ ] Negative, zero, fractional, and duplicate readings work.
- [ ] Malformed input fails without returning a partial report.
- [ ] Copying and modifying a dataset leaves the original unchanged.
- [ ] Filtering preserves the specified order and threshold behavior.
- [ ] Builds are warning-free and tests pass under sanitizers when available.
- [ ] Temporary test files and binaries are cleaned up.

Extension: process independent sensors in parallel and compare against the
sequential result. Measure before claiming an improvement; keep a sequential
path for small inputs.
