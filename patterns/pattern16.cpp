#include<iostream>
using namespace std;

//         A
//       A B
//     A B C
//   A B C D
// A B C D E

int main(){
    int n;
    cout<<"Enter number: ";
    cin>>n;

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<"  ";
        }
       

        for(int j=1;j<=i;j++){
            char name='A'+(j-1);
            cout<<name<<" ";
        }
        cout<<endl;
    }
}