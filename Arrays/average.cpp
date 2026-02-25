#include<iostream>
using namespace std;

int main()
{
    int arr[]={1,2,3,4,5};
    int sum=0;
    int len=sizeof(arr)/sizeof(arr[0]);

    for(int i=0;i<len;i++)
    {
        sum+=arr[i];
        
    }
    
    cout<<len<<endl;
    int avg=sum/len;
    cout<<avg;
}