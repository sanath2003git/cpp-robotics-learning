#include <iostream>
using namespace std;

int main() {
    float batteryVoltage = 12.6f;
    float voltageDrop = 0.5f;

    float remainingVoltage = batteryVoltage - voltageDrop;

    cout << "Remaining battery: "
         << remainingVoltage << " V" << endl;

    return 0;
}