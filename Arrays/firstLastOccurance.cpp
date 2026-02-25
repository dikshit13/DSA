
#include<iostream>
using namespace std;

int main()
{
   int n;
   cout<<"Enter size: ";
   cin>>n;
   cout<<"Enter elements: ";
   int arr[1000];
   for(int i=0;i<n;i++)
   {
    cin>>arr[i];
   }
    int target;
    cout<<"Enter target value: ";
    cin>>target;

    int start=0,end=n-1,first=-1,last=-1;

    while(start<=end)
    {
       int mid=start+(end-start)/2;
       if(arr[mid]==target)
        {
            first=mid;
            end=mid-1;
        }
        else if(arr[mid]<target)
        {
            start=mid+1;
        }
        else{
            end=mid-1;
        }
    }


    start=0,end=n-1;
    while(start<=end)
    {
       int mid=start+(end-start)/2;
       if(arr[mid]==target)
        {
            last=mid;
            start=mid+1;
        }
        else if(arr[mid]<target)
        {
            start=mid+1;
        }
        else{
            end=mid-1;
        }
    }

    cout<<first<<" "<<last;



   
}

   

