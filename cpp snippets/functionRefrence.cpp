//yet to be implementd
#include<iostream>
using namespace std;

void greet() {
    cout << "Hello!";
}

int main() {
    // Declaring a reference to the function 'greet'
    void (&funcRef)() = greet;

    // Calling the function using the reference
    funcRef(); 

    return 0;
}
