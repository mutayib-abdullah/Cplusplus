#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string st2;
     // Opening files using constructor and reading it
      ifstream in("sample61.txt"); // read operation
   //  in>>st2; // for reading one word
     getline(in, st2); // for reading whole sentence
     cout<<st2;
    return 0;
}