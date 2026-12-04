
#include <iostream>
using namespace std;

int main() {

    // Sensor Monitoring using for loop
    int sensorCount = 5;

    cout << "--- Sensor Monitoring ---" << endl;

    for (int i = 1; i <= sensorCount; i++) {
        cout << "Sensor Reading: " << i << endl;
    }


    // Battery Monitoring using while loop
    int batteryLevel = 5;

    cout << "\n--- Battery Monitoring ---" << endl;

    while (batteryLevel > 0) {
        cout << "Battery Level: " << batteryLevel << endl;

        batteryLevel--;
    }


    // System Initialization using do-while loop
    int initializationCount = 1;

    cout << "\n--- System Initialization ---" << endl;

    do {
        cout << "Robot System Initialized" << endl;

        initializationCount++;

    } while (initializationCount <= 3);


    return 0;
}
