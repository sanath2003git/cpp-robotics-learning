
#include <iostream>
#include <string>
using namespace std;

class Robot {

private:
    string robotName;
    int motorSpeed;
    float batteryVoltage;

public:

    // Constructor using this pointer
    Robot(string robotName, int motorSpeed, float batteryVoltage) {
        this->robotName = robotName;
        this->motorSpeed = motorSpeed;
        this->batteryVoltage = batteryVoltage;
    }

    // Update motor speed
    void setMotorSpeed(int motorSpeed) {
    if (motorSpeed >= 0 && motorSpeed <= 200) {
        this->motorSpeed = motorSpeed;
    }
    else {
        cout << "Invalid motor speed!" << endl;
    }
}

    // Update battery voltage
    void setBatteryVoltage(float batteryVoltage) {
        this->batteryVoltage = batteryVoltage;
    }

    // Display robot information
    void displayInfo() {
        cout << "Robot Name: " << this->robotName << endl;
        cout << "Motor Speed: " << this->motorSpeed << endl;
        cout << "Battery Voltage: " << this->batteryVoltage << " V" << endl;
    }
};

int main() {

    cout <<  endl << endl <<  "--- Robot Motor Configuration System ---" << endl << endl;

    // Create two robot objects
    Robot robot1("ELXIE", 100, 12.5);
    Robot robot2("MAINBOT", 150, 11.8);

    // Display initial information
    cout << "Initial Robot Information:" << endl << endl;

    robot1.displayInfo();
    cout << endl;
    robot2.displayInfo();

    // Update robot properties
    robot1.setMotorSpeed(180);
    robot2.setBatteryVoltage(13.2);

    // Display updated information
    cout << endl << "--- Updated Robot Information ---" << endl << endl;

    robot1.displayInfo();
    cout << endl;
    robot2.displayInfo();

    return 0;
}
