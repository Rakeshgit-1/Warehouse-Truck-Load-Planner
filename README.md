Warehouse Truck Load Planner

Project Overview

The Warehouse Truck Load Planner is a C++ console-based application developed using Object-Oriented Programming (OOP).

The project helps allocate consignments to trucks based on their weight and volume capacities using the First Fit Algorithm.

Features

- Dynamic input for number of trucks and consignments.
- Stores truck capacity (maximum weight and volume).
- Stores consignment details (weight and volume).
- Uses the First Fit Algorithm for loading consignments.
- Displays truck-wise consignment details.
- Calculates weight and volume utilization percentages.
- Displays consignments that cannot be loaded.
- Uses destructors to release dynamically allocated memory.

Technologies Used

- Programming Language: C++
- Compiler: GCC / G++
- IDE: Visual Studio Code
- Platform: Ubuntu / Linux / Windows

OOP Concepts Used

1. Classes and Objects
2. Constructors
3. Destructors
4. Dynamic Memory Allocation
5. Encapsulation
6. Array of Objects
7. Pointers

Algorithm

The project uses the First Fit Algorithm:

1. Select a consignment.
2. Check the first truck's available weight and volume capacity.
3. If both capacities are sufficient, load the consignment.
4. Otherwise, check the next truck.
5. If no truck can accommodate the consignment, mark it as unplaced.
6. Repeat until all consignments are checked.

How to Run the Project

Step 1: Open the project folder

Open the project folder in Visual Studio Code.

Step 2: Open Ubuntu Terminal

Step 3: Compile the program

g++ main.cpp -o main

Step 4: Run the program

./main

Sample Test Case

Number of Trucks: 2

Number of Consignments: 4

Truck Details

Truck| Max Weight| Max Volume
Truck 1| 1000| 100
Truck 2| 800| 80

Consignment Details

Consignment| Weight| Volume
C1| 400| 40
C2| 500| 50
C3| 300| 30
C4| 600| 60

Expected Allocation

- Truck 1: C1, C2
- Truck 2: C3
- Unplaced: C4

Project Objective

The main objective of this project is to understand Object-Oriented Programming, dynamic memory allocation, and the practical implementation of the First Fit Algorithm in C++.

---

Project: Warehouse Truck Load Planner
Language: C++
Project Type: Console-Based Application