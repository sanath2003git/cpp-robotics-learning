#include <iostream>
using namespace std;

int main() {
    float batteryVoltage = 12.6f;
    int leftMotorSpeed = 120;
    int rightMotorSpeed = 135;
    bool robotMoving = true;

    cout << "Robot battery voltage: " << batteryVoltage << " V\n";
    cout << "Left motor speed: " << leftMotorSpeed << " RPM\n";
    cout << "Right motor speed: " << rightMotorSpeed << " RPM\n";
    cout << "Robot moving: " << robotMoving;

    return 0;
}