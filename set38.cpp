#include <iostream>
using namespace std;
class point
{
    int X, Y;

public:
    point(int a, int b)
    {
        X = a;
        Y = b;
    }
    void displayPoint()
    {
        cout << "The point is (" << X << "," << Y << ")" << endl;
    }
};
int main()
{
    point p(2, 4);
    p.displayPoint();
    return 0;
}