#include<iostream>
using namespace std;

int main()
{
    int size;
    cout<<"Enter size of arraY: ";
    cin>>size;
    cout<<"Enter elements: ";
    int arr[1000];

    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    cout<<"Even elements are: ";
    for(int i=0;i<size;i++){
        if(arr[i]%2==0){
            cout<<arr[i]<<" ";
        }
    }

   

  
    return 0;
}