#include <iostream>
using namespace std;
class Employee
{
public:
    int id;
    float salary;
    Employee(int inpId)
    {
        id = inpId;
        salary = 34;
    }
    Employee() {};
};
// Creating a Programmer class derived from Employee Base class
class Programmer : public Employee
{
public:
    int languageCode;
    Programmer(int inpId)
    {
        id = inpId;
        languageCode = 34;
    }
    void getData()
    {
        cout << id << endl;
    }
};
int main()
{
    Employee haris(1), rohan(2);
    cout << haris.salary << endl;
    cout << rohan.salary << endl;

    Programmer skillF(10);
    cout << skillF.id << endl;
    cout << skillF.languageCode << endl;
    skillF.getData();

    return 0;
}

/* Derived Class syntax:

class {{derived-class-name}} : {{visibility-mode}} {{base-class-name}}
{
    class members/methods/etc...
}
    */