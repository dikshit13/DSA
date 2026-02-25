#include<iostream>
using namespace std;
        //  ASCENDING ORDER
int main()
{
    int n;
    cout<<"Enter size of an array: ";
    cin>>n;
    int arr[1000];
    cout<<"Enter array element: ";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    for( int i = n-2;i>=0;i--)
    {
        bool swapped=0;
        for(int j=0;j<=i;j++)
        {
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
                swapped=1;
            }
        }
        if(swapped==0)
        {
            break;
        }
    }

    cout<<"Sorted array: ";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
}