#include <iostream>
using namespace std;
class B1{
public:
void greet(){
    cout<<"Hello how are you?"<<endl;
}
};
class B2{
public:
void greet(){
    cout<<"Kaise ho?"<<endl;
}
};
class Derived: public B1, public B2{
int a;
public:
// Ambiguity Resolution syntax
void greet(){
    B2 :: greet();
}
};
int main() {
    Derived harry;
    harry.greet();
    return 0;
}