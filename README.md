Gas Pointer Mileage Calculator

A C++ console application that calculates a vehicle's fuel effiency in miles per gallon (MPG)
using pointers and pass-by-address function calls.

Overview

This program prompts the user for a vehicle's fuel tank capacity and total driving range
on a full tank. It passes memory addresses to modular helper functions to compute and display
the resulting miles per gallon, demosntrating direct memory manipulation via pointer
dereferencing.

Key Concepts

- Pointers & Memory Addresses: Uses the address-of operation (&) to pass variable locations
and the dereference oepration (*) to read and modify values directly in memory.
- Modular Functions: Separates calculation logic (calculateMiles) from console output
(displayResult)
- Standard I/O: Utilizes cin/cout for user interaction

Code Structure

- calculateMiles(double* gallon, double* miles, double* milespergallon) -> Dereferences
the input pointers to divide total miles by tank capacity and stores the quotient at the
milespergallon memory address
- displayResult(double* milespergallon) -> Reads the calculated MPG value from its pointer
and prints the formatted result
- main() -> Collects user input for tank capacity and range, invokes the helper functions,
and terminates cleanly

Example Output

- Enter number of gallons the car can hold: 15
- Enter the number of miles the car can drive in a full tank: 450
- The vehicle gets 30 miles per gallon
