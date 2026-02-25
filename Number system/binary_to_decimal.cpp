#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter binary number: ";
    cin>>n;

    int mul=1;
    int rem,ans=0;

    while(n>0){

        //take out the last digit
        rem=n%10;

        //remove the last dig
        n=n/10;

        //find the ans
        ans=rem*mul+ans;

        mul=mul*2;


    }
    cout<<ans;

}