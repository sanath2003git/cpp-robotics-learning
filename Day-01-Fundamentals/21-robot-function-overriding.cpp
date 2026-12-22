
#include <iostream>
using namespace std;

// Base class
class Robot {
public:
    virtual void start() {
        cout << "Robot system starting..." << endl;
    }
};

// Derived class 1
class WheeledRobot : public Robot {
public:
    void start() override {
        cout << "Wheeled robot starting motors..." << endl;
    }
};

// Derived class 2
class DroneRobot : public Robot {
public:
    void start() override {
        cout << "Drone starting propellers..." << endl;
    }
};

int main() {

    Robot robot;
    WheeledRobot car;
    DroneRobot drone;

    cout << endl << "--- Robot Startup System ---" << endl;

    robot.start();
    car.start();
    drone.start();

    return 0;
}
