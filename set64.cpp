#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string st ="Harry bhai";
    string st2;
     // Opening files using constructor and writing it
     ofstream out("sample60b.txt"); // write operation
     out<<st;
    return 0;
}