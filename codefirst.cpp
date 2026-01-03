#include <iostream>
using namespace std;

int main() {
    float a, b, result;

    cout << "Enter first number: ";
    cin >> a;

    cout << "Enter second number: ";
    cin >> b;

    if (b == 0) {
        cout << "Error: Division by zero is not allowed";
    } else {
        result = a / b;
        cout << "Result = " << result;
    }

    return 0;
}
