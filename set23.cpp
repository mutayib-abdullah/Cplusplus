#include <iostream>
using namespace std;

// base case
int factorial(int n)
{
    if (n == 1 || n == 0)
        return 1;

    // recursive case
    return n * factorial(n - 1);
}

int main()
{

    int num = 3;
    cout << "The factorial of " << num << " is " << factorial(num) << endl;

    return 0;
}