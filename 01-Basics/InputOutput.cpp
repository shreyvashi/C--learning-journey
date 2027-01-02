#include <iostream>
using namespace std;

//cout << (insertion operator)
//cin >> (extraction operator)


int main() {

    string name;
    int age;

    cout << "Enter your name: ";
    //getline(cin >> ws, name);
    cin >> name;
    cout << "Enter your age: ";
    cin >> age;

    cout << "Name: " << "Hello " <<  name << "\n";
    cout << "Age: " << age;
    return 0;

}