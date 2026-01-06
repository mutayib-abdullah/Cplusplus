#include <iostream>
using namespace std;

// int sum (int a, int b){

//      return a+b; }

int sum (int a, int b){
int c = a+b;
return c;
}


int main() {
    
// int sum = 34 + 55;
// cout<<"The sum is "<<sum;
int num1, num2;

cout<<"Enter the value of num1 "<<endl;
cin>>num1;

cout<<"Enter the value of num2 "<<endl;
cin>>num2;

cout<<"The sum is "<<sum(num1,num2);

    return 0;
}