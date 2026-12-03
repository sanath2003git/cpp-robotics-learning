#include <iostream>
using namespace std;

int main() {
    float batteryVoltage = 12.0f;
    int motorSpeed = 150;
    bool emergencyStop = false;

    bool batteryOK = batteryVoltage > 10.5;
    bool motorOK = motorSpeed > 0;
    bool safetyOK = !emergencyStop;

    bool canMove = batteryOK && motorOK && safetyOK;

    cout << boolalpha;
    cout << "Robot can move: " << canMove << endl;

    return 0;
}