#include<iostream>
using namespace std;

int main()
{
    int size;
    cout<<"Enter size of array: ";
    cin>>size;
    cout<<"Enter elements: ";
    int arr[1000];

    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    
    int sum=0;
    for(int i=0;i<size;i++){
        sum+=arr[i];
    }
    cout<<"Sum: "<<sum;

 

  
    return 0;
}