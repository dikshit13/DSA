#include<iostream>
using namespace std;

int reverse(int num){
   
    if(num>50000){
        return 0;
    }
    else if(num<50000){
        return 0;
    }
    else{
    int rem,ans=0;
    while(num){
        rem=num%10;
        num/=10;
        ans=ans*10+rem;
    }
    return ans;
}

}

int main()
{
    int n;
    cout<<"Enter number: ";
    cin>>n;
    
    cout<<reverse(n);

}