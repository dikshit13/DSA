#include<iostream>
#include<algorithm>
using namespace std;

int main(){
int size;
    cout<<"Enter size of arraY: ";
    cin>>size;
    cout<<"Enter elements: ";
    int arr[1000];

    for(int i=0;i<size;i++){
        cin>>arr[i];
    }

    int target;
    cout<<"Enter target: ";
    cin>>target;

    int left = 0;
    int right =  size-1;
    

    sort(arr,arr+size);

    while(left<right){
        if(arr[left]+arr[right]==target){
            cout<<arr[left]<<" "<<arr[right];
            break;
        }
       else if(arr[left]+arr[right]>target){
            right--;
        }
        
        else{
            left++;
        }

    }

}