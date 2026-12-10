#include <iostream>
using namespace std;

struct Sensor{
    int id;
    float distance;
    bool active;
};

int main(){
    
    Sensor frontSensor = {1,9.5, true};
    Sensor rearSensor = {0,0, false};
    cout << endl << "--- FrontSensor details ---" << endl;
    cout << endl << "id: " << frontSensor.id << endl ;
    cout << "distance: " << frontSensor.distance << endl ;
    cout << boolalpha;
    cout << "active: " << frontSensor.active << endl ;

    cout << endl << "--- RearSensor details ---" << endl;
    cout << endl << "id: " << rearSensor.id << endl ;
    cout << "distance: " << rearSensor.distance << endl ;
    cout << "active: " << rearSensor.active << endl ;


    return 0;
}