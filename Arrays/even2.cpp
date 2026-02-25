#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter size of an array: ";
    cin>>n;
    int arr[1000];
    cout<<"Enter array elements: ";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    int sum=0;
    for(int i=0;i<n;i++)
    {
        int temp=arr[i];

        if(arr[i]!=temp)
        {
            // sum+=arr[i];
            cout<<arr[i]<<" ";

        }
        
    }

    // cout<<sum;
}