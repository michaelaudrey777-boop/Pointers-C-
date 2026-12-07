/*
Exercise 8: Simple Pass-by-Pointer Function
Practice Problem: Write a function named increment_value that takes an integer pointer as its only argument.
Inside the function, increment the value that the pointer points to by 10. 
In main, call the function using the address of an integer variable and print the updated value.

Expected Output:

Before increment: 50
After increment: 60
*/
#include <iostream>
using namespace std;

void increment_value(int* ptr) {
    if(ptr != nullptr) *ptr += 10;
}

int main() {
    int value = 50;
    cout << "Before increment: " << value << "\n";
    increment_value(&value); // By passing the address of the value variable, we can modify the original value wich is impossible with pass-by-value
    cout << "After increment: " << value;
}