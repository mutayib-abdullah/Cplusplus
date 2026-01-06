#include <iostream>
using namespace std;

int main() {
    int i = 1 , j;
    j = ++i; //j = i++;
    cout<<i<<" "<<j<<endl;
    return 0;
}

//🔹 What ++i means (PREFIX increment)

//What ++i means (PREFIX increment)
// 👉 Rule:
// First increase, then use

// Step-by-step

// i becomes 2

// Value 2 is assigned to j



//What ++i means (PREFIX increment)
// 👉 Rule:
// First use, then increase

// Step-by-step

// Old value of i (1) is assigned to j

// THEN i becomes 2
