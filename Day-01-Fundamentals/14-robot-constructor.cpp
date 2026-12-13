#include <iostream>
#include <string>
using namespace std;

class Robot{

    public:

    string robotName;
    int motorSpeed;
    float batteryVoltage;
    bool isActive;

    Robot(string name, int speed, float voltage  ){

        robotName = name;
        motorSpeed = speed;
        batteryVoltage = voltage;
        isActive = false;
    }

    void displayInfo(){

        cout << endl << endl << "Robot Name: " << robotName << endl;
        cout << "Motor Speed: " << motorSpeed << endl;
        cout << "Battery Voltage: " << batteryVoltage << " V" << endl;
        cout << boolalpha;
        cout << "Active: " << isActive << endl;

    }
};

int main(){

    Robot robo("Robo", 150, 12.5);
    Robot robo1("MAINBOT", 250, 16.5);
    Robot robo2("TESTBOT", 352, 29.5);

    cout << endl << "--- Robot Initialization System ---";

    robo.displayInfo();
    robo1.displayInfo();
    robo2.displayInfo();

    return 0;

}