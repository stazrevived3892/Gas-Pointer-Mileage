Gas Pointer Mileage Calculator

A light console-based C++ application that calculates a vehicle's effiency for fuel (miles per gallon)
using pointer parameters and memory addresses to pass and update data across functions.

Overview

This project demonstrates how pointers work in C++ by passing variable memory addresses
(&) into functions and dereferencing them (*) to perform calculations and output results
without relying on global variables or return variables.

Key Features

Pass-by-Pointer Architecture: Passess the memory addresses of gallons, miles, and milespergallon
directly to functions (calculateMiles and displayResult)

Direct Memory Manipulation: Derenferences pointer parameters inside calculateMiles() to
compute fuel effiency and store the result directly in main()'s memory space.

Modular Console Interface: Separates user input (main), calculation logic (calculateMiles),
and formatted console output (displayResult) into clean, single functions.