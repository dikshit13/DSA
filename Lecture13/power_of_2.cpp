#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number: ";
    cin >> n;

    if(n < 1){
        cout << 0;
    } else {
        int flag = 1;

        while(n > 1){
            if(n % 2 != 0){
                flag = 0;
                break;
            }
            n = n / 2;
        }

        cout << flag;
    }

    return 0;
}
