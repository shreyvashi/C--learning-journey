#include <iostream>
using namespace std;

int main() {
    //The constant keyword specifies that a variable value is constant
    //tell the compiler to prevent anything from modifying it
    //read only
    const double  pi = 3.14;
    double radius = 5;
    double circumstance = 2 * radius * pi;

    cout << "Circumstance: " << circumstance << " cm" <<"\n";


    return 0;
}