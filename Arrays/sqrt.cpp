#include<iostream>
using namespace std;

int main()
{
   int x;
   cout<<"Enter square: ";
   cin>>x;

   if(x<2)
   {
    cout<<0;
   }

   int start=0,end=x,ans,mid;
   while(start<=end)
   {
    mid=start+(end-start)/2;

    if(mid==x/mid)
    {
        ans=mid;
        break;

    }
    else if(mid<x/mid)
    {
        ans=mid;
        start=mid+1;
    }
    else{
        end=mid-1;
    }
   }
   cout<<"Square root of "<<x<<" : "<<ans;
   

   
}
