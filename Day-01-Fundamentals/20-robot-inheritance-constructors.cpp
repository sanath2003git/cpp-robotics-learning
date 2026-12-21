
#include <iostream>
#include <string>
using namespace std;

// Base class
class Robot {
public:
    string robotName;
    float batteryVoltage;

    // Base class constructor
    Robot(string name, float voltage)
        : robotName(name), batteryVoltage(voltage) {

        cout << "Robot constructor called" << endl;
    }

    void displayInfo() {
        cout << "Robot Name: " << robotName << endl;
        cout << "Battery: " << batteryVoltage << " V" << endl;
    }
};

// Derived class
class WheeledRobot : public Robot {
public:
    int numberOfWheels;

    // Derived class constructor
    WheeledRobot(string name, float voltage, int wheels)
        : Robot(name, voltage), numberOfWheels(wheels) {

        cout << "WheeledRobot constructor called" << endl;
    }

    void displayWheeledInfo() {
        displayInfo();

        cout << "Number of Wheels: "
             << numberOfWheels << endl;
    }
};

int main() {

    cout << "--- Creating Wheeled Robot ---" << endl;

    WheeledRobot robot("ELXIE", 12.5, 4);

    cout << endl << "--- Wheeled Robot Information ---" << endl;

    robot.displayWheeledInfo();

    return 0;
}
