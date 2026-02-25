#include<iostream>
using namespace std;

void put(int &a,int &b,int &c){

    c=a;
    c=b;
    a=c;
}



int main()
{
    int a,b,c;
    cout<<"Enter three numbers: ";
    cin>>a>>b>>c;
    put(a,b,c);
    cout<<a<<b<<c;
    
    


}