#include <iostream>
using namespace std;

int main() {

    // 1. Allocate memory for a single integer
    int *p = new int;
    *p = 10;          // store value

    cout << "Single variable value: " << *p << endl;

    delete p;         // free memory


    // 2. Allocate memory for an array of 3 integers
    int *arr = new int[3];

    arr[0] = 5;
    arr[1] = 10;
    arr[2] = 15;

    cout << "Array values: ";
    for (int i = 0; i < 3; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    delete[] arr;     // free array memory

    return 0;
}
