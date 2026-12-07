#include <iostream>
#include <string>
using namespace std;

int main(){
    string robotName;
    string robotMode;

    cout << endl << "Enter robot name: ";
    getline(cin,robotName);
    cout << "Enter robot mode: ";
    cin >> robotMode;
    cout << endl<< endl << "--- Robot Configuration ---" << endl;
    cout << "Robot Name: " << robotName;
    cout << endl << "Operating Mode: " << robotMode << endl;
    if (robotMode == "MANUAL"){
        cout << "Manual control activated";
    }
    else if (robotMode == "AUTONOMOUS"){
        cout << "Autonomous navigation activated"<< endl;
    }
    else{
        cout << endl << "Invalid robot mode";
    }
    return 0;
}