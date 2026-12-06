#include <iostream>
using namespace std;

int main() {
    int var = 8;
    double* ptr = (double*)&var;
    cout << ptr;
    return 0;
}