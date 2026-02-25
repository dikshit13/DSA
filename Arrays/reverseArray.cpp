#include<iostream>
using namespace std;

void reverse(int a[], int n)
{
    int start=0;
    int end=n-1;
    while(start<end)
    {
        
        int temp=a[start];
        a[start]=a[end];
        a[end]=temp;
        start++;
        end--;


    }
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
}

int main()
{
    int arr[5]={1,2,3,4,5};
    reverse(arr,5);

}
    
