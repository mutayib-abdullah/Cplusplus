#include <iostream>
using namespace std;
void func(int a){
    cout<<"I am the first func() "<<a<<endl;
}
template<class T>
void func(T a){
    cout<<"I am the first templatised func() "<<a<<endl;
}
int main() {
    func(4); //Exact match takes the highest priority
    return 0;
}