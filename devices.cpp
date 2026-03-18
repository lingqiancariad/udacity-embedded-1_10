#include <iostream>
#include <memory>
#include <vector>

using namespace std;

class Device {
public:
   virtual void performAction() = 0;
   virtual ~Device() = default;
};
      
class Sensor : public Device {
public:
   string name;
   unique_ptr<vector<int>> buffer;

   Sensor(string name, int bufferSize) {
      this->name = name;
      this->buffer = make_unique<vector<int>>(bufferSize);
      cout << "Sensor created: " << name << " with buffer size " << bufferSize << endl;
   }

   Sensor(string name, Sensor&& other) {
      this->name = name;
      this->buffer = move(other.buffer);
      cout << "Sensor moved: " << name << endl;
   }

   void performAction() override {
      cout << "Reading data from sensor: " << name << endl; 
   }

   void printBuffer() const {
      cout << "Buffer contents of: " << name << ":"; 
      for (const int& value : *buffer) {
         cout << value << " ";
      }
      cout << endl;
   }
};

class Actuator : public Device {
public:
   string name;

   Actuator(string name) {
      this->name = name;
      cout << "Actuator created: " << name << endl;
   }

   void performAction() override {
      cout << "Performing action with actuator: " << name << endl; 
   }      
};

void runDevice(Device& device) {
   device.performAction();
}

int main() {
   unique_ptr<Sensor> tempSensor = make_unique<Sensor>("Temperature Sensor", 10);
   *tempSensor->buffer = vector<int>(10,3);

   unique_ptr<Sensor> humiditySensor = make_unique<Sensor>("Humidity Sensor", move(*tempSensor));
   humiditySensor->printBuffer(); 

   unique_ptr<Actuator> motorActuator = make_unique<Actuator>("Motor Actuator");

   runDevice(*humiditySensor);
   runDevice(*motorActuator);

   return 0;
}