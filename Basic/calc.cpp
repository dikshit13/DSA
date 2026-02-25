#include<iostream>
using namespace std;

int main(){
    char op;
    cout<<"Enter operation(+,-,*,/,%): ";
    cin>>op;
    int a,b;
    cout<<"Enter first number: ";
    cin>>a;
    cout<<"Enter second number: ";
    cin>>b;

    switch (op)
    {
    case '+':
        cout<<"Sum: "<<a+b;
        break;
    case '-':
    cout<<"Subtraction: "<<a-b;
    break;
    case '*':
    cout<<"Multiplication: "<<a*b;
    break;
    default:
    cout<<"Enter valid operation";
        break;
    }
}