#include<iostream>
using namespace std;
// 280 to 250
// int main(){
//     for(int i=280;i>=250;i--){
//         cout<<i<<" ";
//     }
// }


// 4.	There is an Arithmetic Progression, First number is 220 and Common Difference is 7. So print all the numbers from 220 to 730 which follow the AP.

// int main(){
//     for(int i=220;i<=720;i+=7){
//         cout<<i<<" ";
//     }
// }



// 5.	Print Sum of square of first n natural number.

int main(){
    int n;
    cout<<"Enter number: ";
    cin>>n;
    int sum=0;
    for(int i=1;i<=n;i++){
        sum+=i*i;

    }
    cout<<sum;
}