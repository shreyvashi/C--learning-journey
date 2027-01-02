#include <iostream>
using namespace std;

namespace first{
    int x = 1;
}

namespace second{
    int x = 2;
}

int main(){
    //Namespace = A namespace in C++ is a container that groups related variables, functions, and classes under a unique name.
    //It helps pr  event name conflicts when two or more parts of a program have variables or functions with the same name.
    int x = 0;

    cout << x <<"\n";
    cout << first::x <<"\n";
    cout << second::x;

}