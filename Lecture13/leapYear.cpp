#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter year: ";
    cin>>n;

//     if(n%400==0){
//         cout<<"Leap Year!!";

//     }
//     else if(n%4==0 && n%100!=0){
//         cout<<"Leap Year!!";
//     }
//     else{
//         cout<<"Not a leap year!!";
//     }


    int rev=0,rem,temp;
    while(n){
        int dig=n%10;
        rev=rev*10+dig;
        n/=10;

        }
        temp=rev;

        if(temp==n){
            cout<<"correct";
        }
        else{
            cout<<"not correct";
        }
        
}