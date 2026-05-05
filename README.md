# Pulse Arena System

Manufacturing and inventory management simulation software for **Pulse Arena**.

## Overview
This software simulates core business processes for Pulse Arena, focusing on supplement manufacturing, R&D testing, and inventory management.

## Features
- **Polymorphism:** Deep inheritance hierarchy (`Item` -> `Supplement` -> `Protein`/`PreWorkout`).
- **Business Simulation:** Includes a simulated "Lab Testing" process using random number generation.
- **Error Handling:** Robust custom exception handling (`PulseArenaException`).
- **Templates:** Generic template function for item processing.

## Compilation
Use the following command in your terminal:
```bash
g++ -std=c++17 main.cpp PulseArenaManager.cpp -o PulseArenaSystem
./PulseArenaSystem