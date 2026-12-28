# C-and-Cpp
A collection of smaller projects in C/C++ exploring different concepts and techniques such as pointers, linked lists, object-oriented programming (OOP), and header files.

## Projects
### Sensor Log Analyzer (C)
A simple autonomous vehicle sensor log analyzer. Takes user input to define 5 "snapshots" that include data such as speed, distance from an obstacle, and battery level. Uses data to find the average speed of the vehicle as well as to determine whether or not the vehicle is in danger.
- Takes data as an input and stores it within a struct.
- Uses an array of structs to store multiple inputs. 
- Uses functions and pointer variables to do calculations, analyze, and finally output the data.
### Robotic Warehouse Route Log Manager (C++)
Simulates a simple route log manager for a robot. The robot moves through different checkpoints to pick up or deliver items. The robot stores planned checkpoints as well as it's travel history.
- Uses singly and doubly linked lists to represent planned routes and well as the robots completed checkpoint history.
- Structs are used to represent the two types of nodes.
- Pointers are used to traverse linked lists.
### Investment Portfolio Risk Tracker (C++)
Simplified version of an investing platform that takes user input describing investments in a portfolio and calculates the value, profit, and overall portfolio performance.
- Uses headers to organize functions by class.
- Classes and objects used to keep track of investments and portfolio performance.
- Pointer to allocate memory for an array during runtime instead of compilation.
