#include <iostream>
using namespace std;
class Complex
{
    int X, Y;

public:
Complex(){
X = 0;
Y =0;
}
    Complex(int a, int b)
    {
        X = a;
        Y = b;
    }
    Complex(int x){
        X = x;
        Y = 0;
    }
    void displayComplex()
    {
        cout << "The point is (" << X << "," << Y << ")" << endl;
    }
};
int main()
{
    Complex p1(2, 4);
    p1.displayComplex();

    Complex p2;
    p2.displayComplex();

    Complex p3(0);
    p3.displayComplex();
    return 0;
}