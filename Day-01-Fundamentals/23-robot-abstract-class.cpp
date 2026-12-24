#include <iostream>
using namespace std;

// Abstract base class
class Robot {
public:
    virtual void start() = 0;
    virtual void stop() = 0;

    virtual ~Robot() = default;
};

// Derived class 1
class WheeledRobot : public Robot {
public:
    void start() override {
        cout << "Wheeled robot motors started." << endl;
    }

    void stop() override {
        cout << "Wheeled robot motors stopped." << endl;
    }
};

// Derived class 2
class DroneRobot : public Robot {
public:
    void start() override {
        cout << "Drone propellers started." << endl;
    }

    void stop() override {
        cout << "Drone propellers stopped." << endl;
    }
};

int main() {
    WheeledRobot car;
    DroneRobot drone;

    cout << "--- Wheeled Robot ---" << endl;
    car.start();
    car.stop();

    cout << endl << "--- Drone Robot ---" << endl;
    drone.start();
    drone.stop();

    return 0;
}
