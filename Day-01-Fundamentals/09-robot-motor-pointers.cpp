#include <iostream>
using namespace std;
int main(){
    int motorSpeed = 120;
    int* ptr = &motorSpeed;
    cout << endl << "--- Robot Motor Pointer System ---" << endl << endl;
    cout << "Original Motor Speed: " << motorSpeed << endl;
    cout << "Motor Memory Address: " << ptr << endl;
    *ptr = 200;
    cout << "Updated Motor Speed " << motorSpeed << endl;
    return 0;
}