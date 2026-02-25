#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;


    int arr[1000];
    cout << "Enter " << n << " unique elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int x;
    cout<<"Enter number which we have to find: ";
    cin>>x;

    int index=-1;

    for(int i=0;i<n;i++)
    {
        if(arr[i]==x)
        {
            index=i;
            break;
        }
    }
    cout<<index;
}