#include <iostream>
using namespace std;

int main(){

    //Type conversion = conversion of one datatype to another datatype.
    //implict = automatic.
    //Explict = Precede value with new data type  (int)

    double x = (int) 3.35;
    cout << x << "\n";

    char c = 100;
    cout << c << "\n";

    int correct = 8;
    int question = 10;
    int score = correct / (double)question * 100;
    cout << score << "%" << "\n";



    return 0;
}

