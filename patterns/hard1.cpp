
#include<iostream>
using namespace std;





int main(){
    int n;
    cout<<"Enter number: ";
    cin>>n;

    for(int i=1;i<=n;i++){
        //print left space
        for(int j=1;j<=n-i;j++){
            cout<<"  ";
        }
        //print star
        for(int j=1;j<=i;j++){
            
           
        }
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        cout<<endl;
    }
    
}