//for write any thing in file using file handling.

#include<iostream>
#include<fstream>
using namespace std;
int main(){
    string st = "Kiran kathariya";
    ofstream life ("file.txt");
    life<<st;
    return 0;

}