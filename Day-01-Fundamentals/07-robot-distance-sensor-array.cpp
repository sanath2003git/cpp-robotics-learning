#include <iostream>
using namespace std;
int main(){
    int distances[5] = {45, 12, 30, 8, 55};
    int minimumDistance  = distances[0];
    int total = 0;
    cout << "--- Robot Distance Sensor Monitoring ---" << endl << endl;
    for (int i = 0 ; i < 5 ; i++){
        cout << "Sensor " << i+1;
        cout << " : " << distances[i] << " cm" << endl;
        total += distances[i];
        if (minimumDistance  > distances[i]){
            minimumDistance  = distances[i];
        }
    }
    float average = float(total)/5;
    cout << endl << "Average Distance: " << average << "cm" << endl;
    cout << "Nearest Obstacle:" << minimumDistance  << "cm" << endl;
    if (minimumDistance  < 10){
        cout << "WARNING: Obstacle too close!" << endl;
    }
    return 0;
}