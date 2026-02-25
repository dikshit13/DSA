#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter number: ";
    cin>>n;

    int ans=0,rem;
    int mul=1;
    while(n>0){

        //remainder
        rem=n%2;

        //quotient
        n=n/2;

        //final ans
        ans = rem*mul+ ans;

        //every time inc mul by 10
        mul=mul*10;

    }

    cout<<ans;
}