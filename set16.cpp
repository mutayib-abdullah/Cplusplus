#include <iostream>
using namespace std;

    
    struct employee{

        int eId;
        char favChar;
        float salary;

    };

int main() {

    struct employee mutayib;

    mutayib.eId = 1;
    mutayib.favChar = 'c';
    mutayib.salary = 120000;

    cout<<"The value is "<<mutayib.eId<<endl;
    cout<<"The value is "<<mutayib.favChar<<endl;
    cout<<"The value is "<<mutayib.salary<<endl;


    return 0;
}