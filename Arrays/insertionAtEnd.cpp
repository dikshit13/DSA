#include<iostream>
using namespace std;

int main()
{

    //not correct
    int n=6;
    int arr[n]={1,2,3,4,5};
    arr[n-1]=6;

    // int arr[n-1]=6;
    for(int i=0;i<=6;i++)
    {
        cout<<arr[i]<<" ";
    
    }
    

}