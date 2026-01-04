#include <iostream>
using namespace std;

int main () {


int a = 4 , b = 5;

cout<<"Follwing are the Logical operators in C++: "<<endl;

cout<<"The value of this logical AND operator is: "<<((a==b) && (a>b))<<endl;
cout<<"The value of this logical OR operator is: "<<((a==b) || (a<b))<<endl;
cout<<"The value of this logical NOT operator is: "<<(!(a==b))<<endl;

return 0;
}