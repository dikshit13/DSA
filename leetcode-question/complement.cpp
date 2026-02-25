#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter number: ";
    cin>>n;

    int mul=1,rem,ans=0;
    if(n==0){
        cout<<0;
    }

   
    else{
        while(n)
        {
            rem=n%2;
            rem=rem^1;
            n=n/2;
            ans=rem*mul+ans;
            mul*=2;
        }
        cout<<ans;

    }


}