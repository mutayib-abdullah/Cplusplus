#include <iostream>
#include <cmath>
using namespace std;

// simple calculator
class SimpleCalculator
{
protected:
    float a, b;

public:
    void setSimpleNumbers(float x, float y)
    {
        a = x;
        b = y;
    }
    void simpleOperations()
    {
        cout << "Simple calculator Results: \n";
        cout << "Addition: " << a + b << endl;
        cout << "Subtraction: " << a - b << endl;
        cout << "Multiplication: " << a * b << endl;
        cout << "Division: " << a / b << endl;
    }
};
// scientific calculator
class scientificCalculator
{
protected:
    float x, y;

public:
    void scientificNumbers(float p, float q)
    {
        x = p;
        y = q;
    }

    void scientificOperations()
    {
        cout << "Scientific Calculator Results: \n";
        cout << "Power (x^y): " << pow(x, y) << endl;
        cout << "Square root of x: " << sqrt(x) << endl;
        cout << "Square root of y: " << sqrt(y) << endl;
        cout << "Log(x): " << log(x) << endl;
    }
};
// hybrid Calculator
class HybridCalculator : public SimpleCalculator, public scientificCalculator
{
public:
    void display()
    {
        simpleOperations();
        scientificOperations();
    }
};

int main()
{
    HybridCalculator calc;
    calc.setSimpleNumbers(10, 20);
    calc.scientificNumbers(2, 4);

    calc.display();
    return 0;
}