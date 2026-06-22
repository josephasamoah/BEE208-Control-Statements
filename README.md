# BEE 208 — Control Statements in C++ (Practical Lab Activity, Set 2)

**Student:** Joseph Asamoah  **Index:** 01245563B
**Department:** Electrical/Electronic Engineering — Faculty of Engineering

Twenty practical exercises on conditional statements, the switch statement, loops
(`for`, `while`, `do...while`), and `break`/`continue`.

Each question ships with all five deliverables in a single Word document
(`QuestionNN_*.docx`): **Algorithm, Pseudocode, Flowchart, C++ Programme, and
Test Results** (real output captured from two test cases per programme).

## Contents

| # | Topic | Control statement | Source file |
|---|-------|-------------------|-------------|
| 1 | Power Factor Status Checker | if...else if...else | `question1_power_factor_checker.cpp` |
| 2 | Cable Temperature Warning System | if...else | `question2_cable_temperature_warning.cpp` |
| 3 | Motor Starting Current Checker | if...else | `question3_motor_starting_current_checker.cpp` |
| 4 | Fuse Selection Menu | switch | `question4_fuse_selection_menu.cpp` |
| 5 | Measurement Unit Conversion Menu | switch | `question5_unit_conversion_menu.cpp` |
| 6 | Transformer Ratio Calculator Menu | switch | `question6_transformer_ratio_menu.cpp` |
| 7 | Total Power of Lighting Points | for loop | `question7_total_lighting_power.cpp` |
| 8 | Average Current of Three-Phase Readings | for loop | `question8_average_three_phase_current.cpp` |
| 9 | Count Passed Component Tests | for loop with if...else | `question9_count_passed_tests.cpp` |
| 10 | Calculate Total Energy for Appliances | for loop | `question10_total_appliance_energy.cpp` |
| 11 | Stop Motor Test When Temperature Is Unsafe | while loop | `question11_motor_temperature_monitor.cpp` |
| 12 | Solar Panel Voltage Tracker | while loop | `question12_solar_voltage_tracker.cpp` |
| 13 | Earth Resistance Test | while loop | `question13_earth_resistance_test.cpp` |
| 14 | Laboratory Login Attempt | while loop with a counter | `question14_lab_login_attempt.cpp` |
| 15 | Repeated Ohm's Law Calculator | do...while loop | `question15_repeated_ohms_law.cpp` |
| 16 | Repeated DC Power Calculator | do...while loop | `question16_repeated_dc_power.cpp` |
| 17 | Stop Insulation Test Using Break | for loop with break | `question17_insulation_test_break.cpp` |
| 18 | Stop Load Test When Limit Is Reached | for loop with break | `question18_load_test_break.cpp` |
| 19 | Skip Faulty Sensor Readings | for loop with continue | `question19_skip_faulty_sensor.cpp` |
| 20 | Skip Negative Power Readings | for loop with continue | `question20_skip_negative_power.cpp` |

## Repository layout

- `questionNN_*.cpp` — the 20 C++ programmes.
- `QuestionNN_*.docx` — full write-up per question (algorithm, pseudocode, flowchart, code, test results).
- `flowcharts/questionNN_flowchart.png` — flowchart images (also embedded in the docx).
- `flowcharts/questionNN_flowchart.svg` — vector versions of the flowcharts.

## Compiling and running

```sh
g++ -std=c++17 question1_power_factor_checker.cpp -o q1
./q1
```

All programmes were compiled with g++ (GCC 14.2.0) and tested with two input sets each.
