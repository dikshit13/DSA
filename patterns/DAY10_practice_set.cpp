#include<iostream>
using namespace std;

int main(){


    // First Pattern: Take an input n from the user, and create a pattern like below, for n=5, we have output like this.

    //         1
    //       2 1
    //     3 2 1
    //   4 3 2 1
    // 5 4 3 2 1 
    
    int n;
    cout<<"Enter input: ";
    cin>>n;

    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=n-i;j++){
    //         cout<<"  ";
    //     }

    //     for(int j=i;j>=1;j--){
    //         cout<<j<<" ";
    //     }
    //     cout<<endl;
    // }

    //          A
    //         B B
    //       C C C
    //     D D D D
    //   E E E E E

    
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=n-i;j++){
    //         cout<<"  ";
    //     }

    //     char name='A'+(i-1);

    //     for(int j=1;j<=i;j++){
            
    //         cout<<name<<" ";
    //     }
    //     cout<<endl;
    // }

    
//              5
//  ]         5 4
//          5 4 3
//        5 4 3 2 
//      5 4 3 2 1

// for(int i=1;i<=n;i++){
//         for(int j=1;j<=n-i;j++){
//             cout<<"  ";
//         }

     

//         for(int j=n;j>=n-(i-1);j--){
            
//             cout<<j<<" ";
//         }
//         cout<<endl;
//     }


    //          E
    //        E D
    //      E D C
    //    E D C B
    //  E D C B A
     for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<"  ";
        }

     

        for(int j=n;j>=n-(i-1);j--){
            char name='A'+(j-1);
            
            cout<<name<<" ";
        }
        cout<<endl;
    }
      




}