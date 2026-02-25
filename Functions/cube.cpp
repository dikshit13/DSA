#include<iostream>
using namespace std;

int cube(int a)
{
    int b=a*a*a;
    return b;

}

int main()
{
    int n;
    cout<<"Enter number: ";
    cin>>n;
    cout<<cube(n);
    


}