#include <iostream>
using namespace std;

 class employee {

int id;
static int count;

public:
void setData(void){
    cout<<"Enter the ID of the employee: ";
    cin>>id;
count++;
}

void getData(void){
    cout<<"The employee ID is "<<id<<endl;
}

void getTotal(void){
    cout<<"The total employees are "<<count<<endl;
}

};

int employee:: count=0;

int main() {
    
employee Mutayib, Saleh;

Mutayib.setData();
Mutayib.getData();
Mutayib.getTotal();

Saleh.setData();
Saleh.getData();
Saleh.getTotal();

    return 0;
}