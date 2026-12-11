#include <iostream>
using namespace std;
enum class  RobotState{

    IDLE,
    MOVING,
    STOPPED,
    ERROR

};

void displayState(RobotState state){
    
    switch (state)
    {
    case RobotState::IDLE :
        cout << "Robot Status: IDLE";
        break;
    
    case RobotState::STOPPED :
        cout << "Robot Status: STOPPED";
        break;

    case RobotState::MOVING :
        cout << "Robot Status: MOVING";
        break;
    
    case RobotState::ERROR :
        cout << "Robot Status: ERROR";
        cout<< endl << "Robot Error Detected!" << endl;
        break;

    default:
        cout << "Unknown Robot State";
        break;

    }
}

int main(){
    RobotState currentState = RobotState::ERROR;
    cout << endl << "--- Robot State Controller ---" << endl << endl;
    displayState(currentState);

    return 0;
}