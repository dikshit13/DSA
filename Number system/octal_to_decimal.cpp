#include<iostream>
using namespace std;



int main(){
    int n;
    cout<<"Enter octal number: ";
    cin>>n;

    int rem;
    int ans=0,mul=1;

    while(n>0){
        rem=n%10;
        n/=10;
        ans=rem*mul+ans;
        mul*=8;

    }
    cout<<ans;

}