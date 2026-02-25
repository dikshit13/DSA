#include<iostream>
using namespace std;

int main(){

//     First Pattern: Take an input n from the user, and create a pattern like below, for n=5, we have output like this.

//              *
//             *  *
//            *  *  *
//          *  *  *  *
//         *  *  *  *  *  
int n;
cout<<"Enter input: ";
cin>>n;

// for(int i=1;i<=n;i++){
//     for(int j=1;j<=n-i;j++){
//         cout<<" ";
//     }

//     for(int j=1;j<=i;j++){
//         cout<<"* ";
//     }
//     cout<<endl;

// }



// for(int i=5;i>=1;i--){
//     for(int j=1;j<=n-i;j++){
//         cout<<" ";
//     }

//     for(int j=1;j<=i;j++){
//         cout<<"* ";
//     }
//     cout<<endl;

// }

    //           1
    //         1 2 3
    //       1 2 3 4 5
    //     1 2 3 4 5 6 7
    //   1 2 3 4 5 6 7 8 9

//     for(int i=1;i<=n;i++){
//     for(int j=1;j<=n-i;j++){
//         cout<<"  ";
//     }

//     for(int j=1;j<=2*i-1;j++){
//         cout<<j<<" ";
//     }
    
//     cout<<endl;

// }

    //           A
    //         A B A
    //       A B C B A
    //     A B C D C B A
    //   A B C D E D C B A


    for(int i=1;i<=n;i++){
    for(int j=1;j<=n-i;j++){
        cout<<"  ";
    }

    // for(int j=1;j<=2*i-1;j++){
    //     char name='A'+(i-1);
    //     cout<<name<<" ";
    // }

    for(int j=1;j<=i;j++){
        char name='A'+(j-1);
        cout<<name<<" ";
    }

    for(int j=i-1;j>=1;j--){
         char name='A'+(j-1);
        cout<<name<<" ";
    }
    
    cout<<endl;

}
    

}