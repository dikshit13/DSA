#include<iostream>
#include<cmath>
using namespace std;

int countDigit(int n){
    int count=0;

    while(n){
        count++;
        n/=10;
    }
    return count;
}

bool armstrong(int n,int digit){
    int ans=0,rem,num=n;

    while(num){
        rem=num%10;
        num/=10;
        ans=round(pow(rem,digit)+ans);

    }
    if(ans==n){
        cout<<"Palindrome number.";
    }
    else{
        cout<<"Not a Palindrome number.";
    }
}

int main()
{
    int n;
    cout<<"Enter number: ";
    cin>>n;

    int digit=countDigit(n);
    cout<<armstrong(n,digit);


    
  
    

}