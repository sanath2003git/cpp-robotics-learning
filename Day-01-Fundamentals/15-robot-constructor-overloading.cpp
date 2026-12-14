#include <iostream>
#include <string>
using namespace std;

class Robot {
public:
    string robotName;
    int motorSpeed;
    float batteryVoltage;
    bool isActive;

    // Default constructor
    Robot() {
        robotName = "Unknown";
        motorSpeed = 0;
        batteryVoltage = 0.0f;
        isActive = false;
    }

    // Constructor with two parameters
    Robot(string name, int speed) {
        robotName = name;
        motorSpeed = speed;
        batteryVoltage = 0.0f;
        isActive = false;
    }

    // Constructor with three parameters
    Robot(string name, int speed, float voltage) {
        robotName = name;
        motorSpeed = speed;
        batteryVoltage = voltage;
        isActive = false;
    }

    // Display robot information
    void displayInfo() const {
        cout << endl << "Robot Name: " << robotName << endl;
        cout << "Motor Speed: " << motorSpeed << endl;
        cout << "Battery Voltage: " << batteryVoltage << endl;
        cout << boolalpha;
        cout << "Active: " << isActive << endl;
    }
};

int main() {

    cout << endl <<  "--- Robot Multi-Configuration System ---" << endl;

    Robot robot1;
    Robot robot2("ELXIE", 150);
    Robot robot3("MAINBOT", 200, 12.5f);

    robot1.displayInfo();
    robot2.displayInfo();
    robot3.displayInfo();

    return 0;
}