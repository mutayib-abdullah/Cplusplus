#include <iostream>
using namespace std;

// base case
int fibonaci(int n)
{
    if (n == 1)
        return 1;
    if (n == 0)
        return 0;

    // recursive case
    return fibonaci(n - 2) + fibonaci(n - 1);
}

int main()
{

    int num = 5;
    cout << "The fibonaci of " << num << " is " << fibonaci(num) << endl;

    return 0;
}