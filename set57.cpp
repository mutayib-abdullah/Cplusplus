#include <iostream>
using namespace std;

int main() {
//    int a = 4;
//     int* ptr = &a;
//     cout<<"The value of a is "<<*(ptr)<<endl;
float *p = new float(40.77);
cout << "The value at address p is " <<*(p)<<endl;
    return 0;
}