#include<iostream>
using namespace std;

//         1
//       1 2 1
//     1 2 3 2 1
//   1 2 3 4 3 2 1
// 1 2 3 4 5 4 3 2 1

int main(){
    int n;
    cout<<"Enter number: ";
    cin>>n;

    for(int i=1;i<=n;i++){

        // printing spaces
        for(int j=1;j<=(n-i);j++){
            cout<<"  ";
        }

        //printing numbers
        for(int j=1;j<=i;j++){
            cout<<j<<" ";
        }
        for(int j=(i-1);j>=1;j--){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}