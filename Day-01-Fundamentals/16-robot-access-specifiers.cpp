
#include <iostream>
using namespace std;

class Robot {

private:
    int motorSpeed = 0;
    float batteryVoltage = 0.0f;

public:

    // Setter for motor speed
    void setMotorSpeed(int speed) {
        if (speed >= 0 && speed <= 200) {
            motorSpeed = speed;
        }
        else {
            cout << "Invalid motor speed!" << endl;
        }
    }

    // Getter for motor speed
    int getMotorSpeed() {
        return motorSpeed;
    }

    // Setter for battery voltage
    void setBatteryVoltage(float voltage) {
        if (voltage >= 0 && voltage <= 15) {
            batteryVoltage = voltage;
        }
        else {
            cout << "Invalid battery voltage!" << endl << endl;
        }
    }

    // Getter for battery voltage
    float getBatteryVoltage() {
        return batteryVoltage;
    }

    // Display robot information
    void displayInfo() {
        cout << "Motor Speed: " << getMotorSpeed() << endl;
        cout << "Battery Voltage: "
             << getBatteryVoltage() << " V" << endl;
    }
};

int main() {

    Robot robo;

    cout << endl << "--- Robot Safety Controller ---" << endl << endl;

    robo.setMotorSpeed(150);
    robo.setBatteryVoltage(12.5);

    robo.displayInfo();

    cout << endl;

    // Test invalid values
    robo.setMotorSpeed(300);
    robo.setBatteryVoltage(20);

    robo.displayInfo();

    return 0;
}
