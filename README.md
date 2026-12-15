# Sylhet Bus Route Finder

## Project Overview
Sylhet Bus Route Finder is a C++ console-based application that helps users explore a sample bus network in Sylhet. It uses graph data structures and graph traversal algorithms to find routes between bus stops.

## Features
- Display available bus stops
- Search for a bus stop
- Find routes using Breadth-First Search (BFS)
- Explore connected stops using Depth-First Search (DFS)
- Calculate estimated fares for routes
- Interactive menu with input validation

## Technologies Used
- C++
- Standard Template Library (STL)
- Graph data structure
- Adjacency list
- Queue and vector

## Algorithms
**1. Breadth-First Search (BFS)**  
Finds a route with the fewest connections between the starting stop and destination.

**2. Depth-First Search (DFS)**  
Explores connected bus stops starting from a selected stop.

**3. Linear Search**  
Searches for a bus stop by name.

## Sample Bus Stops
- Ambarkhana
- Zindabazar
- Bandar Bazar
- Kumarpara
- Shibganj
- Tilagor

## Sample Route and Fare
Example: Ambarkhana → Kumarpara → Tilagor

Estimated fare: 27 BDT (sample)

**Note:** Bus stops, connections, and fares are illustrative demonstration data, not verified real-world transit information.

## How to Compile and Run

Compile:
```bash
g++ -std=c++17 main.cpp graph.cpp -o busfinder
```

Run:
```bash
./busfinder
```

## Project Files
- `main.cpp` — Main menu and program execution
- `graph.cpp` — Graph implementation and algorithms
- `graph.h` — Graph class declarations

## Course
Algorithm and Design Analysis

## Project Status
Completed working console-based demonstration.

