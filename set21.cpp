#include <iostream>
using namespace std;

void SwapReference (int &a, int &b){

    int temp = a;
    a = b;
    b = temp;
}

int main() {
    
int x = 13;
int y = 55;


cout<<"The values before swapping "<<x<<" "<<y<<endl;

SwapReference (x, y);

cout<<"The values after swapping by reference "<<x<<" "<<y<<endl;

return 0;
}