# C-and-Cpp
Projects in C/C++.

## Projects
These are different smaller projects that I've done to in C/C++.
### Sensor Log Analyzer (C)
A simple autonomous vehicle sensor log analyzer. Takes user input to define 5 "snapshots" that include data such as speed, distance from an obstacle, and battery level. Uses data to find the average speed of the vehicle as well as to determine whether or not the vehicle is in danger.
- Takes data as an input and stores it within a struct.
- Uses an array of structs to store multiple inputs. 
- Uses functions and pointer variables to do calculations, analyze, and finally output the data.
### Robotic Warehouse Route Log Manager (C++)
Simulates a route log manager for a robot. The robot moves through different checkpoints to pick up or deliver items. The robot stores planned checkpoints as well as it's travel history.
- Uses singly and doubly linked lists to represent planned routes and well as the robots completed checkpoint history.
- Structs are used to represent the two types of nodes.
- Pointers are used to traverse linked lists. 
