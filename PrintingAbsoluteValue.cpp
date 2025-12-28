#include <iostream>
using namespace std;
int main ()
{
    int x ;
    cout<<"Enter any positive number:";
    cin>>x;
    cout<<"The absolute value of given number is:";
    if(x>0)
        cout<<x<<endl;
    else
        cout<<-x;
    return 0;
}