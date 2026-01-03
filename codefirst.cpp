#include <iostream>
using namespace std;

int main () {
    
    float a, b, result;

    cout << "Enter first number: ";
   
    cin >> a;

    cout << "Enter secend number: ";
    cin >> b;

    if (b == 0) {
        
        
        
        cout << "Error: division by zero is not allowed";
    } else {
        result = a / b;
        cout << "Result = " << result;
    }

    return 0;
}
