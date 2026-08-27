# 🤖 RoboStore

### Autonomous Warehouse Robot Simulator

> A C-based warehouse simulation that brings **Data Structures & Algorithms to life** through autonomous robot navigation, order fulfillment, product management, and warehouse operations.

[![Language](https://img.shields.io/badge/Language-C-blue.svg)](#)
[![Project Type](https://img.shields.io/badge/Type-Simulation-orange.svg)](#)
[![Data Structures](https://img.shields.io/badge/Data%20Structures-7%2B-green.svg)](#)
[![Algorithms](https://img.shields.io/badge/Algorithms-BFS%20%7C%20DFS%20%7C%20Binary%20Search-purple.svg)](#)

---

## 📌 Overview

**RoboStore** is a console-based **Autonomous Warehouse Robot Simulator** developed in C as a Data Structures & Algorithms laboratory project.

Instead of building another conventional management system, RoboStore models a simplified automated warehouse where robots receive orders, locate products, navigate through the warehouse, collect items, deliver them to dispatch docks, and manage their operational state.

The warehouse is represented as a grid containing shelves, pathways, obstacles, charging stations, robots, and delivery docks. Different data structures and algorithms work together to solve different parts of the simulation.

The central idea is simple:

> **Data structures are not included just to satisfy the syllabus — they solve actual problems inside the simulation.**

---

## 🎯 Project Motivation

Many introductory data-structure projects focus primarily on CRUD-style applications such as student, library, inventory, or employee management systems.

RoboStore takes a different approach.

It uses a realistic warehouse automation scenario to demonstrate how fundamental data structures and algorithms can cooperate inside a dynamic environment:

```text
Customer Order
      ↓
Product Lookup
      ↓
Robot Assignment
      ↓
Route Calculation
      ↓
Robot Navigation
      ↓
Product Collection
      ↓
Delivery to Dock
      ↓
Order Completion
      ↓
Robot Idle / Recharge
```

This makes the project both **academically demonstrative** and **simulation-oriented**.

---

## ✨ Core Features

* 🏭 Grid-based warehouse environment
* 🤖 Autonomous robot simulation
* 📦 Product organization and lookup
* 🧾 Dynamic order management
* 🗺️ Graph-based warehouse navigation
* 🔎 Binary Search for sorted records
* 🌳 Binary Search Tree for product organization
* 🔗 Linked List for dynamic orders
* 📚 Stack for robot movement history
* 🚶 Queue for waiting processes such as charging
* 🧭 BFS-based route traversal
* 🔍 DFS-based warehouse exploration/connectivity
* 🔋 Robot battery management
* ⚡ Charging station simulation
* 🚧 Warehouse obstacles
* 📝 Event and simulation logging
* 📊 Simulation statistics
* 💻 Plain-text terminal interface

---

# 🧠 Data Structures & Algorithms

One of RoboStore's main objectives is to demonstrate **meaningful integration of multiple data structures and algorithms**.

| Data Structure / Algorithm | Role in RoboStore                       |
| -------------------------- | --------------------------------------- |
| 🔗 **Linked List**         | Dynamic customer order management       |
| 📚 **Stack**               | Robot movement history and backtracking |
| 🚶 **Queue**               | Waiting processes and charging queues   |
| 🌳 **Binary Search Tree**  | Product organization and searching      |
| 🔎 **Binary Search**       | Fast lookup in sorted datasets          |
| 🕸️ **Graph**              | Warehouse navigation model              |
| 📐 **Adjacency Matrix**    | Graph representation                    |
| 🧭 **BFS**                 | Robot pathfinding                       |
| 🔍 **DFS**                 | Warehouse exploration and connectivity  |

### Why these structures?

The project deliberately assigns every structure a practical responsibility.

**Linked List → Orders**

Orders arrive dynamically, making a linked list suitable for insertion, deletion, searching, status updates, and order management.

**Stack → Robot Movement History**

A robot can store previous movement states and use the stack when backtracking or recovering from navigation problems.

**Queue → Waiting Processes**

Processes such as robots waiting for a charging station naturally follow the **First-In, First-Out (FIFO)** principle.

**BST → Products**

Products can be organized using their Product IDs, allowing efficient tree-based searching and traversal.

**Binary Search → Sorted Records**

Binary Search is used where the underlying dataset is sorted, providing efficient lookup compared with linear searching.

**Graph → Warehouse**

The warehouse's navigable locations are modeled as graph vertices connected by edges representing possible movement.

**BFS → Navigation**

Breadth-First Search is suitable for finding routes through an unweighted warehouse where movement between adjacent cells has equal cost.

**DFS → Exploration**

Depth-First Search is used for warehouse exploration, reachability, and connectivity demonstrations.

---

# 🏭 Warehouse Environment

The warehouse is represented using a simple 2D grid.

Example:

```text
################################
# D . . . S . . . . C          #
# . # # . . . . . . .          #
# . . R1 . S . . . . .         #
# . . . . . . . . . .          #
# . S . . . # . O1 . .         #
# . . . C . . . R2 . .         #
################################
```

### Possible Elements

| Symbol     | Meaning                  |
| ---------- | ------------------------ |
| `.`        | Walkable cell            |
| `#`        | Obstacle                 |
| `S`        | Shelf                    |
| `R1`, `R2` | Robot                    |
| `C`        | Charging station         |
| `D`        | Delivery / dispatch dock |
| `O1`       | Order / target location  |

The warehouse remains intentionally simple so that the underlying algorithms remain understandable and suitable for a Data Structures laboratory environment.

---

# 🤖 Robot System

Each robot can conceptually maintain:

```text
Robot ID
Current Position
Battery Level
Status
Current Order
Destination
Carrying State
Movement History
```

### Robot States

```text
IDLE
MOVING_TO_SHELF
PICKING_PRODUCT
MOVING_TO_DOCK
DELIVERING
CHARGING
WAITING
BLOCKED
```

### Robot Workflow

```text
1. Wait for an order
2. Receive an assignment
3. Locate the requested product
4. Determine the product location
5. Calculate a route
6. Travel to the shelf
7. Collect the product
8. Calculate a route to the dock
9. Deliver the order
10. Mark the order as completed
11. Return to idle or charging state
```

---

# 📦 Product System

Products are primarily organized using a **Binary Search Tree**.

A product may contain:

```text
Product ID
Product Name
Category
Quantity
Shelf Row
Shelf Column
Availability
```

Example:

```text
Product 101
├── Name: Keyboard
├── Category: Electronics
├── Quantity: 12
└── Shelf: (3,5)
```

Products are inserted according to their Product IDs.

Example BST:

```text
              50
            /    \
          30      70
         /  \    /  \
       20   40  60   80
```

This allows RoboStore to demonstrate:

* Insertion
* Searching
* Deletion
* In-order traversal
* Pre-order traversal
* Post-order traversal

---

# 🧾 Order System

Customer orders are dynamically maintained using a **Linked List**.

An order can contain:

```text
Order ID
Product ID
Product Name
Quantity
Priority
Shelf Coordinates
Delivery Coordinates
Assigned Robot
Status
```

### Order States

```text
PENDING
ASSIGNED
PROCESSING
COMPLETED
CANCELLED
```

The linked-list implementation is maintained as a reusable data-structure module rather than hiding the implementation inside the main program.

---

# 🗺️ Robot Navigation

The warehouse can be modeled as a graph:

```text
Walkable Location → Vertex
Movement Connection → Edge
```

The graph is represented using an **Adjacency Matrix**.

For an unweighted warehouse, BFS can be used to determine a route:

```text
Robot Position
      ↓
   BFS Search
      ↓
 Destination
      ↓
   Path Found
      ↓
 Robot Follows Path
```

DFS provides a separate traversal mechanism for:

* Warehouse exploration
* Connectivity checking
* Reachability analysis
* Inspection simulations

---

# 🔋 Battery & Charging

Robots maintain a battery percentage.

Example:

```text
100% → Fully Charged
 70% → Normal
 30% → Low
 10% → Critical
```

As a robot moves, its battery decreases.

When the battery becomes too low, the robot can be directed toward a charging station.

If the charging station is occupied:

```text
Robot
  ↓
Charging Station Occupied
  ↓
Waiting Queue
  ↓
Station Available
  ↓
Charging
  ↓
Resume Operation
```

This gives the Queue a natural and meaningful role within the simulation.

---

# 🚧 Obstacles & Route Changes

Blocked cells represent warehouse obstacles.

Robots cannot travel through blocked cells.

A future version can introduce dynamic obstacles:

```text
Obstacle Appears
      ↓
Current Route Invalid
      ↓
BFS Recalculation
      ↓
New Route
      ↓
Robot Continues
```

Dynamic obstacle handling is considered an advanced extension rather than a requirement for the minimum working simulator.

---

# ⚙️ Simulation Engine

The simulation operates using discrete time ticks.

Conceptually:

```c
while (simulationRunning)
{
    receive/process events;
    process orders;
    assign robots;
    move robots;
    update batteries;
    check charging;
    check collisions;
    update statuses;
    display warehouse;
}
```

Each simulation tick represents one unit of simulated time.

The initial design does not require multithreading; the system can operate through a sequential simulation loop.

---

# 📊 Simulation Statistics

The simulator can track useful operational statistics such as:

* Total orders
* Completed orders
* Pending orders
* Average delivery time
* Robot utilization
* Total distance travelled
* Battery consumption
* Charging operations
* Route recalculations
* Blocked/collision events

These statistics provide useful information for evaluating the behavior of the simulation.

---

# 💻 Console Interface

The initial version uses a **plain-text terminal interface**.

Example:

```text
========================================
           ROBOSTORE SIMULATOR
========================================

Simulation Time : 120
Active Robots   : 2
Pending Orders  : 4
Completed       : 17

----------------------------------------
Warehouse
----------------------------------------

+------------------------------+
| D . . S . . . C              |
| . # . . . # . .              |
| . . R1 . S . . .             |
| . . . . . . . .              |
| . S . # . . R2 .             |
+------------------------------+

----------------------------------------
Events
----------------------------------------

[120] Robot R1 picked Order #17
[121] Robot R1 moving to Shelf S5
[122] Robot R2 started charging
```

The interface prioritizes **clarity and simulation visibility** over unnecessary graphical decoration.

---

# 🧩 Project Architecture

RoboStore follows a modular `.h` / `.c` architecture.

```text
RoboStore/
│
├── main.c
│
├── linkedlist.h
├── linkedlist.c
│
├── stack.h
├── stack.c
│
├── queue.h
├── queue.c
│
├── tree.h
├── tree.c
│
├── adjacentmatrix.h
├── adjacentmatrix.c
│
├── bfs.h
├── bfs.c
│
├── dfs.h
├── dfs.c
│
├── binarysearch.h
├── binarysearch.c
│
├── warehouse.h
├── warehouse.c
│
├── robot.h
├── robot.c
│
├── product.h
├── product.c
│
├── order.h
├── order.c
│
└── README.md
```

> The exact module structure may evolve as development progresses. Each module should have a clear responsibility rather than existing only to increase the number of files.

---

# 🏗️ Module Responsibility

| Module           | Responsibility                 |
| ---------------- | ------------------------------ |
| `linkedlist`     | Dynamic order list             |
| `stack`          | Robot movement history         |
| `queue`          | Waiting / charging processes   |
| `tree`           | Product BST                    |
| `binarysearch`   | Sorted-data lookup             |
| `adjacentmatrix` | Warehouse graph representation |
| `bfs`            | Pathfinding                    |
| `dfs`            | Graph exploration              |
| `warehouse`      | Warehouse environment          |
| `robot`          | Robot behavior and state       |
| `product`        | Product information            |
| `order`          | Order-related operations       |
| `main`           | Simulation coordination        |

The `main.c` file acts primarily as the **coordinator** of the system rather than containing the implementations of all data structures.

---

# 🔄 Development Roadmap

## Phase 1 — Data Structure Foundation

* [x] Linked List
* [x] Stack
* [x] Queue
* [x] Binary Search Tree
* [x] Binary Search
* [x] Adjacency Matrix
* [x] BFS
* [x] DFS

## Phase 2 — Warehouse

* [ ] Warehouse grid
* [ ] Shelves
* [ ] Obstacles
* [ ] Charging stations
* [ ] Delivery docks
* [ ] Coordinate system

## Phase 3 — Robots

* [ ] Robot structure
* [ ] Position tracking
* [ ] Robot states
* [ ] Battery system
* [ ] Movement
* [ ] Movement history

## Phase 4 — Products & Orders

* [ ] Product BST integration
* [ ] Dynamic order system
* [ ] Product lookup
* [ ] Robot assignment
* [ ] Order status management

## Phase 5 — Navigation

* [ ] Warehouse graph
* [ ] Adjacency matrix
* [ ] BFS pathfinding
* [ ] DFS exploration
* [ ] Obstacle handling

## Phase 6 — Simulation

* [ ] Main simulation loop
* [ ] Order processing
* [ ] Robot movement
* [ ] Battery updates
* [ ] Charging
* [ ] Event logging
* [ ] Warehouse display

## Phase 7 — Advanced Features

* [ ] Multiple robots
* [ ] Intelligent robot assignment
* [ ] Priority orders
* [ ] Dynamic obstacles
* [ ] Collision avoidance
* [ ] Dynamic route recalculation
* [ ] Advanced statistics
* [ ] Improved terminal presentation

---

# 🚀 Version Plan

### Version 1 — Minimum Working Simulator

The first target is a complete but simple simulation containing:

* Warehouse grid
* One robot
* Product BST
* Linked-list orders
* Stack-based movement history
* Queue
* Graph / adjacency matrix
* BFS
* DFS
* Binary Search
* Basic robot movement
* Basic order fulfillment
* Plain-text interface

### Version 2 — Smart Warehouse

Potential additions:

* Multiple robots
* Battery management
* Charging stations
* Charging queues
* Robot assignment
* Improved order handling
* Statistics

### Version 3 — Advanced Simulation

Potential future extensions:

* Dynamic obstacles
* Collision avoidance
* Priority scheduling
* Dynamic route recalculation
* Advanced scheduling
* Performance optimization
* Improved terminal animation

---

# 🛠️ Technologies

### Programming Language

* **C**

### Core Concepts

* Data Structures
* Algorithms
* Graph Theory
* Memory Management
* Modular Programming
* Simulation Design
* File/Module Organization

### Algorithms

* Binary Search
* Breadth-First Search
* Depth-First Search

### Data Structures

* Linked List
* Stack
* Queue
* Binary Search Tree
* Graph
* Adjacency Matrix

---

# 🎓 Academic Purpose

RoboStore was designed as a **Data Structures Lab project** to demonstrate how theoretical concepts can be integrated into a practical system.

The project focuses on:

1. Applying data structures to realistic problems.
2. Understanding how different structures interact.
3. Implementing algorithms in C.
4. Practicing modular software architecture.
5. Demonstrating graph traversal and pathfinding.
6. Managing dynamic data using pointers and structures.
7. Building a simulation rather than a simple CRUD application.

The project's central academic principle is:

> **Every data structure should have a meaningful role in the system.**

---

# 📚 Learning Outcomes

Through RoboStore, the project demonstrates practical understanding of:

* Dynamic memory allocation
* Structures and pointers in C
* Linked data structures
* Stack and queue operations
* Tree traversal
* Searching algorithms
* Graph representation
* BFS and DFS
* Modular `.h` / `.c` programming
* Simulation loops
* State-based system behavior
* Algorithm integration

---

# 🔮 Future Scope

RoboStore can eventually be expanded into a much more sophisticated warehouse simulation.

Possible future improvements include:

* 🎨 ANSI-colored terminal interface
* 🎬 Animated robot movement
* 🤖 Multiple robot types
* ⚡ Different robot speeds
* 🧭 Dijkstra's algorithm
* ⭐ A* pathfinding
* 🚧 Dynamic obstacles
* 🚦 Collision avoidance
* 📋 Priority scheduling
* 🔥 Warehouse heat maps
* 📈 Performance visualization
* 🖥️ Graphical interface
* 🧠 AI-assisted robot scheduling

These features are intentionally kept outside the initial scope so that the core Data Structures implementation remains stable and understandable.

---

# 📸 Project Preview

> Screenshots and terminal recordings will be added as the simulator reaches stable milestones.

```text
Coming Soon...
```

---

---

# 🧑‍💻 Getting Started

## 1. Clone the repository

```bash
git clone https://github.com/YOUR_USERNAME/RoboStore.git
cd RoboStore
```

## 2. Compile

Using GCC:

```bash
gcc *.c -o robostore
```

## 3. Run

### Windows

```bash
robostore.exe
```

### Linux / macOS

```bash
./robostore
```

> Compilation commands may be adjusted depending on the final project file structure.

---

# 🤝 Contributing

This project is primarily developed as an academic Data Structures project, but improvements and suggestions are welcome.

When adding a new feature:

1. Identify its purpose.
2. Determine which module should own it.
3. Identify the data structure or algorithm involved.
4. Implement it without unnecessarily rewriting working code.
5. Test the feature independently.
6. Integrate it with the simulation.
7. Test the complete system.
8. Update the documentation when the architecture changes.

---

# 📄 Project Documentation

The project documentation is planned to include:

* Project Proposal
* Software Requirements Specification
* System Design Document
* Data Structures & Algorithms Documentation
* Module Specification
* Flowcharts and Algorithms
* Testing Documentation
* Final Project Report
* GitHub Documentation

---

# ⭐ Design Philosophy

RoboStore follows a few simple principles:

```text
Simulation over CRUD
        ↓
Meaningful Data Structures
        ↓
Modular C Architecture
        ↓
Incremental Development
        ↓
Independent Testing
        ↓
Stable Core Simulation
        ↓
Advanced Features
```

The goal is not to make the project unnecessarily complicated.

The goal is to make the **data structures work together to create believable behavior**.

---

# 🏁 Conclusion

**RoboStore** transforms fundamental Data Structures and Algorithms into an interactive warehouse simulation.

Instead of treating a Linked List, Stack, Queue, Tree, Graph, BFS, DFS, and Binary Search as isolated academic topics, the project connects them into a single environment where each structure contributes to the operation of an autonomous warehouse.

> **RoboStore — Where Data Structures Move.**

---

### 📌 Project Status

**Development Status:** 🚧 In Development

**Current Focus:** Core data structures → warehouse → robot system → navigation → simulation integration

**Primary Language:** C

**Interface:** Plain-text Console

**Project Type:** Data Structures & Algorithms Simulation
