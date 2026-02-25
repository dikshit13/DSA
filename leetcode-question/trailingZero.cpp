#include<iostream>
using namespace std;

int trailing(int n){
    int ans = 0;
    while(n >= 5){
        n /= 5;
        ans += n;
    }
    return ans;
}

int main(){
    int n = 5;
    cout << trailing(n);  // Output: 1 (because 5! = 120)
}
