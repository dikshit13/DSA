#include<iostream>
#include<cmath>
using namespace std;

int main(){
    int n;
    cout<<"Enter number: ";
    cin>>n;
    int count=0;
    int num=n;
    while(num!=0){
        num/=10;
        count++;
    }

    int temp=n;
    int sum=0;
    while(temp!=0){
        int dig=temp%10;
       sum+=round(pow(dig,count));
       temp/=10;



    }
    if(sum==n){
        cout<<"Armstrong number!";
    }
    else{
        cout<<"Not a Armstrong number!";
    }

 
    
    
}