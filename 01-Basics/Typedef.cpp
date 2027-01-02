#include <iostream>
#include <vector>
using namespace std;

//typedef vector<pair<string, int>> pairlist_t;
typedef string text_t;
typedef int age_t;
int main() {

    //typedef = reserved keyword used to create an additional name (alias) for another data type.
    //New identifier with existing type helps with readibility and reduce types.
    text_t name = "Shrey";
    age_t age = 19;

    cout << "Name: " << name << "\n";
    cout << "Age: " << age << '\n';
    return 0;
}