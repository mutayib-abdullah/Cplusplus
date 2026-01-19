#include <iostream>
using namespace std;

class Complex
{
    int a, b;

public:
    Complex(int x, int y)
    {
        a = x;
        b = y;
    }

    void display()
    {
        cout << a << " + " << b << "i" << endl;
    }
};

int main()
{
    int r, i;
    cin >> r >> i;      // runtime input

    Complex c(r, i);    // dynamic initialization
    c.display();
}
