#include<iostream>
using namespace std;




int main()
{
   // int n;
   // cout<<"Enter size: ";
   // cin>>n;
   // cout<<"Enter elements: ";
   // int arr[1000];
   // for(int i=0;i<n;i++)
   // {
   //  cin>>arr[i];
   // }

   int arr[10]={1,2,0,4,-2,0,0,0,-9,-10};
   int temp[10];
   int index=0;
      for(int i=0;i<10;i++)
      {
      if(arr[i]!=0)
      {
         temp[index++]=arr[i];
      }
   }
   for(int i=0;i<10;i++)
   {
      if(arr[i]==0)
      {
         temp[index++]=arr[i];
      }
   }
   
   for(int i=0;i<10;i++)
   {
      arr[i]=temp[i];
   }   
  for(int i=0;i<10;i++){
   cout<<arr[i]<<" ";
  }
 


   
 

   
}
