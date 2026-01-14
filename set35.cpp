#include <iostream>
using namespace std;

class c2;
class c1
{
    int val1;

public:
    friend void Exchange(c1 &, c2 &);
    void inData(int a)
    {
        val1 = a;
    }
    void display(void)
    {
        cout << val1 << endl;
    }
};
class c2
{
    int val2;

public:
    friend void Exchange(c1 &, c2 &);
    void inData(int b)
    {
        val2 = b;
    }
    void display(void)
    {
        cout << val2 << endl;
    }
};
void Exchange (c1 & a, c2 & b){
    int temp = a.val1;
    a.val1 =b.val2;
   b.val2 = temp;
}
int main()
{
c1 o1;
c2 o2;

o1.inData(22);
o2.inData(44);
Exchange (o1,o2);

cout<<"The value of c1 after swapping becomes ";
o1.display();

cout<<"The value of c2 after swapping becomes ";
o2.display();

    return 0;
}