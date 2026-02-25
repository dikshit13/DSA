
#include<iostream>
using namespace std;

//         1 
//       2 1 
//     3 2 1 
//   4 3 2 1 
// 5 4 3 2 1 



int main(){
    int n;
    cout<<"Enter number: ";
    cin>>n;

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<"  ";
        }

        for(int j=i;j>=1;j--){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}