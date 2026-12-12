#include <iostream>
using namespace std;

class Robot{

    public:
        string robotName;
        int motorSpeed;
        bool isActive;

        void startRobot(){
            isActive = true;
            cout << endl << "Robot started" << endl;
        }

        void stopRobot(){
            isActive = false;
            cout << endl << "Robot stopped" << endl;
        }

        void displayInfo(){
            cout << endl << "Robot Name: "<< robotName << endl;
            cout << "Motor Speed: " << motorSpeed << endl;
            cout << boolalpha;
            cout << "Active: " << isActive << endl;
        }
};

int main(){

    cout << "--- Robot Class Controller ---" << endl;

    Robot robo;
    robo.robotName = "Robo";
    robo.motorSpeed = 135;
    robo.startRobot();
    robo.displayInfo();
    robo.stopRobot();
    robo.displayInfo();


    return 0;

}