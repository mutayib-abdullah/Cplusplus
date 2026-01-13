#include <iostream>
using namespace std;

class ComplexNumber;   // forward declaration

class calculator
{
public:
    int add(int a, int b)
    {
        return a + b;
    }

    int sumrealcomplex(ComplexNumber, ComplexNumber);
    int sumcompcomplex(ComplexNumber, ComplexNumber);
};

class ComplexNumber
{
    int a, b;

    // making entire calculator class a friend
    friend class calculator;

public:
    void setNumber(int n1, int n2)
    {
        a = n1;
        b = n2;
    }

    void printNumber()
    {
        cout << "Your number is " << a << " + " << b << "i" << endl;
    }
};

// definitions of calculator functions
int calculator::sumrealcomplex(ComplexNumber o1, ComplexNumber o2)
{
    return (o1.a + o2.a);
}

int calculator::sumcompcomplex(ComplexNumber o1, ComplexNumber o2)
{
    return (o1.b + o2.b);
}

int main()
{
    ComplexNumber c1, c2;
    calculator calc;

    c1.setNumber(1, 4);
    c2.setNumber(5, 8);

    c1.printNumber();
    c2.printNumber();

    cout << "Sum of real parts: "
         << calc.sumrealcomplex(c1, c2) << endl;

    cout << "Sum of complex parts: "
         << calc.sumcompcomplex(c1, c2) << "i" << endl;

    return 0;
}
