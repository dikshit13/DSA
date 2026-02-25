#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter binary number: ";
    cin>>n;

    int ans=0,rem,mul=1;

    //first convert binary number to decimal

    while(n>0){
        rem=n%10;
        n/=10;
        ans=rem*mul+ans;
        mul*=2;
    }
   

    //now convert decimal to octal;
    int re=0,rem2,mul2=1;
    while(ans>0){
        rem2=ans%8;
        ans/=8;
        re=rem2*mul2+re;
        mul2/=10;
    }
   cout<<re;
    
}