#include <iostream>
using namespace std;

int main() {
    int motorSpeed = 150;

    cout << boolalpha;

    cout << "Motor speed above 100: "
         << (motorSpeed > 100) << endl;

    cout << "Motor speed equals 150: "
         << (motorSpeed == 150) << endl;

    cout << "Motor speed below 50: "
         << (motorSpeed < 50) << endl;

    return 0;
}