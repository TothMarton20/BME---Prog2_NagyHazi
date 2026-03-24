# Sports Club Registry System

A simple C++ application for managing sports teams in a sports club. The system allows users to store, manage, and persist team data for different sports.

---

## Features

- Add new teams  
- Delete existing teams  
- List all teams  
- Search teams by name  
- Support for multiple sports:
  - Football (2 coaches)
  - Basketball (cheerleader count)
  - Handball (annual funding)
- Save and load data from files  
- Unit testing with Google Test Lite  

---

## Technologies

- **C++**
- Object-Oriented Programming (OOP)
- File handling
- Custom data structures (no STL containers)
- **gtest_lite** for testing

---

## Project Structure

- `Team.hpp / Team.cpp` – Team class implementation  
- `Registry.hpp / Registry.cpp` – Team management logic  
- `FileHandler.hpp / FileHandler.cpp` – File operations  
- `Test.cpp` – Unit tests  
- `gtest_lite.h` – Testing framework  
