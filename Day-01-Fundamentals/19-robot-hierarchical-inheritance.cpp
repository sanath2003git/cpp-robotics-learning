#include <iostream>
#include <string>
using namespace std;

class Robot{

    protected:
    int motorSpeed = 0;

    public:
    string robotName;

    void setMotorSpeed(int speed){
        if (speed >= 0 && speed <= 200){
            motorSpeed = speed;
        }
        else{
            cout  << "Invaild motor speed." << endl;
        }
    }
};

class WheeledRobot : public Robot{

    public:
    int numberOfWheels;
    void displayWheeledInfo(){
        cout << endl << endl << "--- Wheeled Robot ---" << endl;
        cout << "Robot name: " << robotName << endl;
        cout << "Motor speed: " << motorSpeed << endl;
        cout << "Number of wheels: " << numberOfWheels << endl;
    }
};

class DroneRobot : public Robot{

    public:
    int numberOfMotors;
    void displayDroneInfo(){
        cout << endl << endl << "--- Drone Robot ---" << endl;
        cout << "Robot name: " << robotName << endl;
        cout << "Motor speed: " << motorSpeed << endl;
        cout << "Number of motors: " << numberOfMotors << endl;
    }
};

int main(){

    WheeledRobot roboCar;
    roboCar.robotName = "RC CAR";
    roboCar.setMotorSpeed(150);
    roboCar.numberOfWheels = 4 ;
    roboCar.displayWheeledInfo();

    DroneRobot drone;
    drone.robotName = "DRONE 1";
    drone.setMotorSpeed(180);
    drone.numberOfMotors = 4 ;
    drone.displayDroneInfo();

    return 0;
}