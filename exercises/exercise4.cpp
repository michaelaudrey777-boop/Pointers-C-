/*
Exercise 4: Pointer Arithmetic (Increment)
Practice Problem: Declare an integer array named data with the elements {10, 20, 30, 40, 50}.
Declare an integer pointer data_ptr and point it to the first element of the array.
Use pointer increment (ptr++) and the dereference operator to traverse the array and print all five elements.

Given:
int data[] = {10, 20, 30, 40, 50};

Expected Output:
Elements using pointer increment: 10 20 30 40 50
*/
#include <iostream>
using namespace std;

int main() {
    int data[] = {10, 20, 30, 40, 50};
    int* data_ptr = data;
    cout << "Elements using pointer increment: ";
    for(int i = 0; i < 5; i++) {
        cout << *(data_ptr + i) << " ";
    }
}