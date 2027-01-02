#include <iostream>
#include <cmath>
using namespace std;
int main(){

    double c;
    double a;
    double b;

    cout << "Enter value of Leg side (A): ";
    cin >> a;

    cout << "Enter value of Leg side(B): ";
    cin >> b;

    a = pow(a,2);
    b = pow(b,2);
    c = sqrt(a + b);

    cout << "Hypotenuse of C: "<<c;





}