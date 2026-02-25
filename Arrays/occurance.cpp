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
    cout<<"Enter target: ";
    cin>>target;
    

    int count=0;

    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n+1;j++){
            if(arr[i]==arr[j]){
                count++;
            }
        }
    }
    cout<<count;

   
}
