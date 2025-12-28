#include<iostream>
using namespace std;
int fact(int a){
    if(a==0 || a==1) return 1;
    else return a*fact(a-1);
}
int main (){
    int n, r;
    cout<<"Enter n :";
    cin>>n;
    cout<<"Enter r :";
    cin>>r;
    int per = fact(n)/fact(n-r);
    int comb = fact(n)/(fact(n-r)*fact(r));
   cout<<"Permutation is :"<<" "<<per<<endl;
   cout<<"Combintaion is :"<<" "<<comb<<endl;    
    return 0;


}