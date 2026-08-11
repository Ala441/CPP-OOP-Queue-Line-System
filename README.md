# C++ Queue Line Management System & Advanced OOP Utilities

A comprehensive, production-grade C++ Object-Oriented Programming (OOP) project that implements a full **Queue Line Management System**[cite: 3]. The project is engineered with strict encapsulation, data structures, and is backed by robust, custom-built utility libraries for date manipulation (`clsDate`)[cite: 2] and string processing (`clsString`)[cite: 5].

---

##  Project Architecture & Components

The repository is structured around modular, reusable C++ classes that demonstrate advanced software design patterns:

### 1. Queue Line Management System (`clsQueueLine` & `clsTicket`)
* **Core Logic (`clsQueueLine.h`)**: Manages customer service queues (e.g., utility bill payments, subscription services) with customizable prefixes and average serve times[cite: 3].
* **Nested Class (`clsTicket`)**: Encapsulates individual ticket data, tracking the full ticket number (prefix + sequence), creation timestamp, current waiting clients, and dynamically calculated expected serve times[cite: 3].
* **Data Structures (`std::queue` & `std::stack`)**: Utilizes STL queues and stacks to manage ticket flow, serve clients sequentially, and print queue lines in both **Right-to-Left (RTL)** and **Left-to-Right (LTR)** directions without destroying the underlying queue state[cite: 3].

### 2. Advanced Date Library (`clsDate`)
* **Comprehensive Date Manipulation (`clsDate.h` / `clsDate.cpp`)**: A full-featured library handling system date/time retrieval, leap year validations, days/hours/minutes/seconds conversions, and month/year calendar printing[cite: 1, 2].
* **Date Arithmetic & Comparisons**: Includes complex logic for comparing dates, calculating age, adding/subtracting days, weeks, months, years, decades, centuries, and business/vacation day calculations[cite: 2].

### 3. Robust String Utility (`clsString`)
* **String Operations (`clsString.h` / `clsString.cpp`)**: Extends standard capabilities with advanced case conversions, word manipulation, string trimming (`Trim`, `TrimLeft`, `TrimRight`), splitting into vectors, joining, and punctuation removal[cite: 4, 5].
* **Const-Correctness**: Implements professional C++ design standards by strictly separating state-modifying methods from inspector (getter/constant) methods.

---

##  Demonstration Flow (`main.cpp`)

The application entry point (`main.cpp`) simulates a real-world multi-counter service environment[cite: 6]:
1. Initializes distinct queues (e.g., `PayBillsQueue` with prefix "A0" and `SubscriptionsQueue` with prefix "B0")[cite: 6].
2. Issues multiple tickets dynamically, tracking waiting loads[cite: 6].
3. Displays real-time queue info, total tickets, served clients, and visualizes the active ticket lines in RTL and LTR formats[cite: 6].
4. Processes service requests (`ServeNextClient`) and updates queue metrics dynamically[cite: 6].

---

##  Technical Skills & Concepts Highlighted

* **Object-Oriented Programming (OOP)**: Encapsulation, class nesting (`clsTicket` inside `clsQueueLine`), and property-like syntax implementation (`__declspec(property)`)[cite: 2, 3, 5].
* **Advanced STL Usage**: Effective application of `std::queue`, `std::stack`, and `std::vector`[cite: 3, 5].
* **Const-Correctness**: Advanced function signature design ensuring memory safety and logical immutability.
* **Modular Design**: Clean separation of interface (`.h`) and implementation (`.cpp`) files across multiple custom libraries.

---

##  How to Compile and Run

1. Ensure you have a modern C++ compiler (supporting C++11 or later).
2. Compile all source files together:
   ```bash
   g++ CPP-OOP-Queue-Line-System.cpp clsDate.cpp clsString.cpp -o QueueSystem
