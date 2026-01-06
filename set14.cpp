#include <iostream>
using namespace std;

int main() {
     int marks [] = {10,20,30,40};

      int i = 0;
    while (i<4){
cout<<"The marks are "<<marks[i]<<endl;
i++;
    }

    int* p = marks;
    cout<<*p++<<endl;
    cout<<*(++p)<<endl;

    // cout<<"The value of marks [0] is "<<*p<<endl;
    // cout<<"The value of marks [1] is "<<*(p+1)<<endl;
    // cout<<"The value of marks [2] is "<<*(p+2)<<endl;
    // cout<<"The value of marks [3] is "<<*(p+3)<<endl;
    return 0;
}