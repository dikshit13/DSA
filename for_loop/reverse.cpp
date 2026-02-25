#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter number: ";
    cin>>n;

    int rev=0;
    int temp=n;

    while(temp>0){
        int last=temp%10;
        rev=rev*10+last;
        temp=temp/10;
    }
    cout<<rev;
}