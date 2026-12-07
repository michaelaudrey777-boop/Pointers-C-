/*
Exercise 1: Declaration and Dereference
Practice Problem: Declare an integer variable named value and initialize it to 100.
Declare an integer pointer named ptr. Assign the memory address of value to ptr.
Finally, print the integer stored in value by using only the pointer ptr and the dereference operator.

Expected Output:
The value is: 100
*/
#include <iostream>
using namespace std;

int main() {
    int value = 100;
    int* ptr = &value;
    cout << "The value is: " << *ptr << "\n";
}