#include <iostream>
using namespace std;

class Test{
    public:
    Test(){
        cout<<"Constructor is called "<<endl;
    }
~Test(){ // Destructor never takes an argument nor does it return any value 
    cout<<"Destructor is called "<<endl;
}
};
int main() {
    Test obj;
    return 0;
}