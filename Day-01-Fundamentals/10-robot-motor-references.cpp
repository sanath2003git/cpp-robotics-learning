#include <iostream>
using namespace std;

void increaseMotorSpeed(int& speed){

    speed += 50;
}
int main(){

    int motorSpeed = 100;
    increaseMotorSpeed(motorSpeed);
    cout << endl << "motorSpeed: " <<  motorSpeed << endl;
    return 0;
}