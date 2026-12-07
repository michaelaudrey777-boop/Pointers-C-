/*
Exercise 7: NULL Pointer Check
Practice Problem: Declare an integer pointer named safe_ptr and initialize it to nullptr.
Write a conditional statement to check if the pointer is null before attempting to dereference it. 
If it is null, print “Pointer is null, cannot dereference.”
If it is not null, initialize a variable, assign its address to the pointer, and print the dereferenced value.

Expected Output:
Pointer is null, cannot dereference.
Pointer is now valid. Dereferenced value: 77
*/
#include <iostream>
using namespace std;

int main() {
    int* safe_ptr = nullptr;
    if(safe_ptr == nullptr) {
        cout << "Pointer is null, cannot dereference.\n";
        int var = 77;
        safe_ptr = &var;
    }
    if(safe_ptr != nullptr) {
        cout << "Pointer is now valid. Dereferenced value: " << *safe_ptr << "\n";
    }
}

/*
My original solution (apparently its wrong):

int main() {
    int* safe_ptr = nullptr;
    if(safe_ptr == nullptr) cout << "Pointer is null, cannot dereference.";
    else {
        int var = 77;
        safe_ptr = &var;
        cout << "Pointer is now valid. Dereferenced value: " << *safe_ptr << "\n";
    }
}
*/

