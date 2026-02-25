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

    int ans = INT16_MIN;
    for(int i=0;i<size;i++){
        if(arr[i]>ans){
            ans=arr[i];
        }
    }
    cout<<"Largest element is: "<<ans;

  
    return 0;
}