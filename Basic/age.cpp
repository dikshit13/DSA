#include <iostream>
using namespace std;

int main(){
    // int n;
    // cout<<"Enter your age: ";
    // cin>>n;
    // if(n>18){
    //     cout<<"You are adult";
    // }
    // else if(n<=0){
    //     cout<<"Enter valid age";
    // }
    // else{
    //     cout<<"You are teenger";
    // }
    // int number =3;
    //   if(number%3==0){
    //     cout<<"Fizz"<<endl;
    // }
    // else if(number%5==0){
    //     cout<<"Buzz"<<endl;
    // }
    // else if(number%3==0 && number%5==0){
    //     cout<<"FizzBuzz"<<endl;
    // }
    
    // else{
    //     cout<<number;
    // }
//     int num1,num2;
//    cout<<"Enter first number: ";
//    cin>>num1;
//    cout<<"Enter 2 numbver: ";
//    cin>>num2;
//    cout<<num1+num2;
    char choice;
    cout<<"Enter the operator: ";
    cin>>choice;

    int n1,n2;
    cout<<"Enter n1 and n2: ";
    cin>>n1>>n2;

    switch (choice)
    {
    case '+':
        cout<<"Sum: "<<n1+n2;
        break;
    case '-':
        cout<<"Subtraction: "<<n1-n2;
        break;
    case '*':
        cout<<"Product: "<<n1*n2;
        break;
    case '/':
        cout<<"Divide: "<<n1/n2;
        break;
      
    
    default:
        cout<<"Enter valid operator bro";
        break;
    }

}