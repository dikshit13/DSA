#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter decimal number: ";
    cin>>n;

    int rem;
    int ans=0,mul=1;

    while(n>0){
        //finding remender;
        rem=n%8;

        //quotient
        n=n/8;

        //ans
        ans=rem*mul+ans;

        mul=mul*10;
    }
    cout<<ans;
}