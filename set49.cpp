#include <iostream>
using namespace std;

class Base1
{
    
    protected:
    int Base1int;
public:
    void set_base1int(int a)
    {
        Base1int = a;
    }
};

class Base2
{

    
    protected:
    int Base2int;
public:
    void set_base2int(int a)
    {
        Base2int = a;
    }
};
class Base3
{

    
    protected:
    int Base3int;
    public:
    void set_base3int(int a)
    {
        Base3int = a;
    }
};
class Derived : public Base1, public Base2, public Base3
{
    public:
    void display()
    {
        cout << "The value of Base1 is " << Base1int << endl;
        cout << "The value of Base2 is " << Base2int << endl;
        cout << "The value of Base3 is " << Base3int << endl;
        cout << "The sum of all values is " << Base1int + Base2int + Base3int << endl;
    }
};
int main()
{
Derived harry;
harry.set_base1int(10);
harry.set_base2int(5);
harry.set_base3int(15);
harry.display();
    return 0;
}