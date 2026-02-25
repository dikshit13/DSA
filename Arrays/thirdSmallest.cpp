#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the size of the array (must be > 3): ";
    cin >> n;

    if(n <= 3) {
        cout << "Size must be greater than 3!";
        return 1;
    }

    int arr[1000];
    cout << "Enter " << n << " unique elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Initialize largest and second largest
    int smallest = INT_FAST16_MAX;
    int secondSmallest = INT_FAST16_MAX;
    int thirdSmallest= INT_FAST16_MAX;


    for(int i=0;i<n;i++)
    {
    if(arr[i]<smallest)
    {

        secondSmallest=smallest;
        thirdSmallest=secondSmallest;
        smallest=arr[i];

    }
    else if(arr[i]!=smallest && arr[i]<secondSmallest)
    {
        secondSmallest=arr[i];
    }
    else if(arr[i]!=secondSmallest && arr[i]<thirdSmallest)
    {
        thirdSmallest=arr[i];
    }
}
cout<<thirdSmallest;
}