#include <iostream>
using namespace std;

class Complex
{
    int a, b;

public:
    Complex(int, int);

    void printNumber()
    {
        cout << "The complex no " << a << " + " << b << "i" << endl;
    }
};
Complex ::Complex(int x, int y) // ----> This is a parameterized constructor as it takes 2 parameters
{
    a = x;
    b = y;
}
int main()
{
    // implicit call
    Complex a(4, 5);
    // explicit call
    Complex b = Complex(5, 6);

    a.printNumber();
    b.printNumber();

    return 0;
}
// Creating a Constructor
// Constructor is a special member function with the same name as of the class.
// It is used to initialize the objects of its class
// It is automatically invoked whenever an object is created

//  Complex(void); // Constructor declaration
