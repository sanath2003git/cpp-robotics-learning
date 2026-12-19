#include <iostream>
#include <string>
using namespace std;

class Robot{

    public:
    string robotName;
    float batteryVoltage;
    void displayInfo(){

        cout << "Robot Name : " << robotName << endl;
        cout << "Battery : " << batteryVoltage << " V" << endl;
    }

};

class DroneRobot : public Robot{

    public:
    int numberOfMotors;
    float maxAltitude;
    void displayDroneInfo(){

        cout << "Number of Motors : " << numberOfMotors << endl;
        cout << "Maximum Altitude : " << maxAltitude << " meters" << endl;

    }
};

int main(){

    cout << endl << "--- Drone Robot Information ---" << endl;

    DroneRobot drone;
    
    drone.robotName = "ELXIE-DRONE";
    drone.batteryVoltage = 14.8;
    drone.displayInfo();

    drone.numberOfMotors = 4;
    drone.maxAltitude = 120;
    drone.displayDroneInfo();

    return 0;
}