#include <iostream>
#include <iomanip>
using namespace std;

int main () {

int a = 12, b = 56, c = 5678;

cout<<"The value of a without setW: "<<a<<endl;
cout<<"The value of b without setW: "<<b<<endl;
cout<<"The value of c without setW: "<<c<<endl;

cout<<"The value of a with setW is: "<<setw(4)<<a<<endl;
cout<<"The value of b with setW is: "<<setw(4)<<b<<endl;
cout<<"The value of c with setW is: "<<setw(4)<<c<<endl;

    return 0;
}