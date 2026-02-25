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
    int largest = INT16_MIN;
    int secondLargest = INT16_MIN;

    for(int i=0;i<n;i++)
    {
        if(arr[i]>largest)
        {
            secondLargest=largest;
            largest=arr[i];
        }
        else if(arr[i]!=largest && arr[i]>secondLargest)
        {
            secondLargest=arr[i];
        }
    }

   

    cout << "Second largest element is: " << secondLargest << endl;

    return 0;
}
