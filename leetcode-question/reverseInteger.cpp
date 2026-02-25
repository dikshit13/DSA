#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter number: ";
    cin>>n;
    

    int ans=0,rem;

    while(n)
    {
        rem=n%10;
        n=n/10;
        ans=ans*10+rem;

    }
    cout<<ans;
}