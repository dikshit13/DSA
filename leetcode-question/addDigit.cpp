#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter number: ";
    cin>>n;

    

    //loop for getting ans as single digit
    while(n>9){
    int sum=0,rem;

    

    //this will find out the total digit sum
    while(n!=0){
        rem=n%10;
        n/=10;
        sum+=rem;
    }
    n=sum;

}
    cout<<n;
}