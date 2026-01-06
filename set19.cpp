#include <iostream>
using namespace std;

int sum(int, int);

int main() {
    
    
    int num1, num2;
    
    cout<<"Enter the value of num1 "<<endl;
    cin>>num1;
    
    cout<<"Enter the value of num2 "<<endl;
    cin>>num2;
    
    cout<<"The sum is "<<sum(num1,num2);
    //num1, num2 are actual parameters

    return 0;
}
    int sum (int a, int b){
    int c = a+b;
    //a and b (formal parameters) take values from actual parameters
    return c;
    }