#include <iostream>
using namespace std;
class Base
{
protected:
    int a;

private:
    int b;
};
class Derived : protected Base
{
};
int main()
{
    Base b;
    Derived b;
  //  cout << b.a; Wont run as its protected
    return 0;
}