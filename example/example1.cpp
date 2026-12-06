#include <iostream>
#include <string>
using namespace std;

int main() {
    string food = "Pizza"; // A variabel named "food" that stores a string value "Pizza"
    string* ptr = &food; // A pointer variable, with the name ptr, that stores the address of food (can be the same
    // type as the variable it points too or void)
    cout << "\n\n";
    cout << food << "\n"; // Outputs the value of food (Pizza)
    cout << &food << "\n"; // Outputs the memory address of food 
    cout << ptr << "\n"; // Output the memory address of food with the pointer
    cout << &ptr << "\n"; // Output the memory address of the pointer
    cout << *ptr << "\n"; // Output the value of the initial variable its pointing at

    /*Note that the * sign can be confusing here, as it does two different things in our code:
    1. When used in declaration (string* ptr), it creates a pointer variable.
    2. When not used in declaration, it act as a dereference operator.*/

    // Change the value of the pointer
    *ptr = "Hamburger"; 
    cout << *ptr << "\n"; // Output the new value of the pointer (Hamburger)
    cout << food << "\n"; // Output the new value of the food variable (Hamburger)
}