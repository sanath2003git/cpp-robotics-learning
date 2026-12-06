#include <iostream>
using namespace std;

void startMotor(int speed){
    cout << endl << "Motor speed: " << speed << endl ;
    cout << "Motor started" << endl ;
}

void stopMotor(){
    cout << endl << "Motor stopped" << endl ;
}

bool isSpeedSafe(int speed){
    return speed >=0 && speed <= 200;
}

int main(){
    if (isSpeedSafe(0)) {
        startMotor(0);
    }
    else{
        stopMotor();
    }
    return 0;
}
