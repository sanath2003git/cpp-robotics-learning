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
    WheeledRobot car;
    DroneRobot drone;

    // Base-class pointer
    Robot* robotPtr;

    cout << "--- Runtime Polymorphism ---" << endl;

    robotPtr = &car;
    robotPtr->start();

    robotPtr = &drone;
    robotPtr->start();

    return 0;
}
