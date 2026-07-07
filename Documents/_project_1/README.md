# City Highway Router 🗺️

A C++ application that models a country's highway network using a Directed Graph and calculates the absolute fastest route between two cities. 

## Tech Stack & Concepts Used
* **C++** 
* **Graph Theory** (Adjacency List using `std::unordered_map`)
* **Dijkstra's Algorithm** (Shortest path processing)
* **Min-Heap / Priority Queue** (Optimized path exploration)

## How It Works
The program initializes a network of major cities and highways. When a user requests a route, it utilizes Dijkstra's Algorithm to explore the most efficient path, actively avoiding longer detours, and reconstructs the turn-by-turn route using a backtracking map.