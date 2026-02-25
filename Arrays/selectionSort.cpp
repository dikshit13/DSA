#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter size of an array: ";
    cin>>n;
    int arr[1000];
    cout<<"Enter the array elements: ";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }


    // for(int i=0;i<n-1;i++)
    // {
    //     int index=i;
    //     for(int j=i+1;j<n;j++)
    //     {
    //         if(arr[j]<arr[index])
    //         {
    //             index=j;
    //         }
            
    //     }
    //     int temp=arr[i];
    //     arr[i]=arr[index];
    //     arr[index]=temp;

    // }
    // cout<<"Sorted array: ";
    // for(int i=0;i<n;i++)
    // {
    //     cout<<arr[i]<<" ";
    // }

    for(int i=n-1;i>=0;i--)
    {
        int index = i;
        for(int j=i-1;j>=0;j--)
        {
            if(arr[j]<arr[index])
            {
                index=j;
            }
        }

        int temp=arr[i];
        arr[i]=arr[index];
        arr[index]=temp;



    }
    cout<<"Sorted array: ";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
}