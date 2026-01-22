#include <iostream>
using namespace std;
class Test{
int a;
int b;
public:
Test(int i, int j): a(i),b(j){ 
    //execution values will be assigned respectively
    cout<<"Constructor executed"<<endl;
    cout<<"The value of a is "<<a<<endl;
    cout<<"The value of b is "<<b<<endl;
}
};
int main() {
    Test h(10,20);
    return 0;
}