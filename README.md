### Overview of Device Management in Embedded Systems
Explore code that manages sensors and actuators in an embedded systems environment, emphasizing advanced C++ concepts.

Key Concepts in the Code

#### Device Base Class:

Acts as an interface for all devices.
Contains a pure virtual function, performAction, to be overridden.
Virtual destructor ensures proper cleanup.

#### Sensor Class:

Inherits from the Device.
The constructor sets a sensor name and dynamically allocates a buffer using smart pointers.
Move constructor allows buffer ownership transfer between sensor objects.
Activator Class:

Similar structure to the Sensor class.
Holds a performAction method to simulate actions.
Operations in Main
Initialization:

Creates a temperature sensor with a buffer.
Transfers buffer to a humidity sensor using move semantics.
Ensures resources are managed automatically by smart pointers.
Testing:

Use of performAction method on the sensor and actuator to verify functionality while maintaining polymorphism and resource management efficiency.
The code shown in the video is provided in the workspace below. To compile and run the demo, use the following commands:
```
g++ -o Devices Devices.cpp
./Devices
```
