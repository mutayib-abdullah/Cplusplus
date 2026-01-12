#include <iostream>
using namespace std;

 class employee {

int id;
int salary;

public:
void setData(void){
    salary = 122;
    cout<<"Enter the ID of the employee: ";
    cin>>id;
}

void getData(void){
    cout<<"The employee ID is "<<id<<endl;
}

};

int main() {
    
 employee fb [4];

 for (int i = 0; i < 4; i++)
 {
fb[i].setData();
fb[i].getData();
 }
 

    return 0;
}