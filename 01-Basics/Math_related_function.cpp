
#include <iostream>
#include <cmath>
using namespace std;

int main() {

    double x = 5;
    double y = 7;

    double maximum = max(x, y);
    double minimum = min(x, y);
    double power = pow(x, y);
    double squareRoot = sqrt(x);
    double absolute = abs(x);

    double rounded = round(5.6);
    double ceiling = ceil(5.2);
    double flooring = floor(5.8);

    cout << "Maximum: " << maximum << "\n";
    cout << "Minimum: " << minimum << "\n";
    cout << "Power: " << power << "\n";
    cout << "Square root: " << squareRoot << "\n";
    cout << "Absolute: " << absolute << "\n";
    cout << "Round: " << rounded << "\n";
    cout << "Ceil: " << ceiling << "\n";
    cout << "Floor: " << flooring << "\n";

    return 0;
}
