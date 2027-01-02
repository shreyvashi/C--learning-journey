#include <iostream>
#include <vector>
using namespace std;

//typedef vector<pair<string, int>> pairlist_t;
//typedef string text_t;
//typedef int age_t;
using text_t = string;
using age_t = int;
int main() {

    //typedef = reserved keyword used to create an additional name (alias) for another data type.
    //New identifier with existing type helps with readibility and reduce typos.
    //Use when there it is clear benefits
    //Replaced with "using"
    text_t name = "Shrey";
    age_t age = 19;

    cout << "Name: " << name << "\n";
    cout << "Age: " << age << '\n';
    return 0;
}