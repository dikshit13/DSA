#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number: ";
    cin >> n;

    if(n<1){
        cout<<"No, it is not palindrome";
    }
    else{
    int ans=0,rem,x=n;
    while(x){
        rem=x%10;
        x=x/10;
        ans=ans*10+rem;
    }
    if(n==ans){
        cout<<"Yes, its Palindrome.";
    }
    else{
        cout<<"No, it is not palindrome";
    }
}

}
