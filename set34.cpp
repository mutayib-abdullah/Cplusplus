#include <iostream>
using namespace std;

class Y;

class X
{
    int data;

public:
    void setValue(int Value)
    {
        data = Value;
    }
    friend void add(X, Y);
};
    class Y
    {
        int num;

    public:
        void setValue(int Value)
        {
            num = Value;
        }
            friend void add(X, Y);

    };

    void add(X o1, Y o2)
    {
        cout << "The sum of both is " << o1.data + o2.num;
    }

    int main()
    {
        X o1;
        o1.setValue(5);

        Y o2;
        o2.setValue(15);

        add(o1, o2);

        return 0;
    }