#include<iostream>
using namespace.std;
int main(){
    ofstream file("data.txt"); //create/open file
    file<<"Hello C++ file handling!";
    file.close(); //close file
    return 0;
}