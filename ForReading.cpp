//for Read any thing from file using file handling.

#include<iostream>
#include<fstream>
using namespace std;
int main(){
    string st = "Kiran kathariya";
    string s;
    ifstream life ("file.txt");
   // life>>s;
   getline(life,s);
    cout<<s;
    return 0;

}