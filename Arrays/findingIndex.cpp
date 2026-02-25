#include<iostream>
using namespace std;

int main()
{
    int size;
    cout << "Enter size of array: ";
    cin >> size;

    int arr[1000];
    cout << "Enter elements: ";
    for(int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    int element;
    cout << "Enter element whose index is to be found: ";
    cin >> element;

    bool found = false;
    for(int i = 0; i < size; i++) {
        if(arr[i] == element) {
            cout << "Index: " << i << endl;
            found = true;
            break;
        }
    }

    if(!found) {
        cout << "-1" << endl;
    }

    return 0;
}
