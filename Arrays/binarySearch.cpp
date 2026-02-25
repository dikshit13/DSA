#include<iostream>
using namespace std;

int binarySearch(int arr[],int n, int key)
{
    int start=0,end=n-1;
    while(start<=end)
    {
        int mid=(start+end)/2;

        if(arr[mid]==key)
        {
            return mid;
            break;
        }
        else if(arr[mid]<key)
        {
            //right side
            start=mid+1;
            
        }
        else{
            //left side
            end=mid-1;
        }
    }
    return -1;

}

int main()
{
    int n;
    cout<<"Enter size of an array: ";
    cin>>n;
    int arr[100];
    cout<<"Enter the array elements: ";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    int key;
    cout<<"Enter the key: ";
    cin>>key;

    cout<<binarySearch(arr,n,key);
}