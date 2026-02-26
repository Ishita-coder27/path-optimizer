Route Optimization and Order Processing System (C++)

A modular inventory and delivery optimization system built in C++, simulating real-world order processing pipelines used in logistics and e-commerce platforms. The project integrates graph algorithms, string searching, and efficient inventory handling to demonstrate scalable backend system design.

Features

Inventory management system

Order processing with stock validation

Product search using Rabin–Karp algorithm

Delivery route optimization using Dijkstra’s algorithm

Unit and performance testing

Modular object-oriented architecture

Efficient data structures for scalability

System Architecture
User Order
↓
Order Processing Module
├── Inventory Validation
├── Product Search (Rabin–Karp)
↓
Route Optimization Engine (Dijkstra)
↓
Delivery Output
Algorithms Used
Dijkstra’s Algorithm (Route Optimization)

Computes shortest delivery paths

Minimizes delivery cost/time

Implemented using a priority queue (min-heap)

Time Complexity:

O((V + E) log V)
Rabin–Karp Algorithm (Product Search)

Fast substring matching using rolling hash

Efficient for large product catalogs

Time Complexity:

Average: O(n + m)
Worst: O(nm)
Project Structure
RouteOptimizationSystem/
│
├── main.cpp
├── Inventory.h / Inventory.cpp
├── Order.h / Order.cpp
├── Graph.h / Graph.cpp
├── RabinKarp.h / RabinKarp.cpp
├── Test.cpp
└── README.md
Installation & Setup

Clone repository:

git clone https://github.com/yourusername/RouteOptimizationSystem.git
cd RouteOptimizationSystem

Compile:

g++ \*.cpp -std=c++17 -o system

Run (Linux/Mac):

./system

Run (Windows):

system.exe
Testing

Includes:

Unit tests for inventory operations

Edge case validation

Algorithm correctness checks

Performance benchmarking using chrono

Run tests via:

runTests();
Example Output
1 Laptop Qty:20
2 Mouse Qty:50

Order processed successfully

Shortest delivery distances:
Node 0 : 0
Node 1 : 4
Node 2 : 2
Node 3 : 9
Node 4 : 10
Design Principles

Object-Oriented Programming (OOP)

Separation of concerns

Modular architecture

Algorithm-driven optimization

Testable components

Learning Outcomes

Applied graph algorithms in practical systems

Implemented efficient search techniques

Designed scalable backend logic

Practiced performance evaluation

Built production-style C++ project structure

Future Improvements

Database/file persistence

Multithreaded order processing

REST API integration

Real map data integration

Priority-based delivery scheduling

Author
Ishita Singh

Project Significance

This project models backend components used in logistics platforms such as:

E-commerce fulfillment systems

Warehouse management platforms

Delivery route optimization engines

It demonstrates practical application of data structures and algorithms in production-like engineering scenarios.
