#include <iostream>
#include <string>
using namespace std;

class Robot {
private:
    string robotName;
    int motorSpeed;

public:
    // Constructor
    Robot(string name, int speed) : robotName(name), motorSpeed(speed) {
        cout << "Robot initialized." << endl;
    }

    void start() {
        cout << robotName << " is running at " << motorSpeed << " RPM." << endl;
    }

    // Destructor
    ~Robot() {
        cout << "Robot shutting down." << endl;
    }
};

int main() {
    Robot robot1("ELXIE", 150);
    robot1.start();

    return 0;  // robot1 goes out of scope, so the destructor runs
}
