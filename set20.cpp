#include <iostream>
using namespace std;

void swap (int a, int b){
    int temp = a;
    a = b;
    b = temp;
}
//call by reference

void swapPointer (int* a, int* b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main() {
 int x = 10;
 int y = 20;

 
 cout<<"The new values before swap "<< x <<" "<< y <<endl;
 
 //call by value
 swap (x, y);
 cout<<"After swapping (call by value) " << x <<" "<< y <<endl;

 //call by reference
 swapPointer (&x, &y);
 cout<<"After swapping (call by pointer) "<< x <<" "<< y <<endl;
    

    return 0;
}