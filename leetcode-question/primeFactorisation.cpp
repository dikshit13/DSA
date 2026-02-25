#include<iostream>
using namespace std;

int main()
{
    int n=100;
    for(int i=1;i<=100;i++){
        if(n%i==0)
        {
            cout<<i<<" ";
        }
    }
}