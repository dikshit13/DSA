#include<iostream>
using namespace std;

int main()
{
    // int arr[5]={1,2,3,4,2};
    // int count=0;

    // int x;
    // cout<<"Enter element: ";
    // cin>>x;
    // for(int i=0;i<5;i++)
    // {
    //     if(arr[i]==x){
    //         count++;
    //     }
    // }
    // cout<<count;


    int arr[5]={1,1,2,2,3};
    int temp=arr[0];
    for(int i=0;i<5;i++)
    {
        if(arr[i]==temp)
        {
            cout<<arr[i];
        }   
    }
    
}