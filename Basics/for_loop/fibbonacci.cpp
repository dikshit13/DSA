#include <iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter number: ";
    cin>>n;

    int last=0;
    int prev=1;
    cout<<last<<" "<<prev<<" ";
    for(int i=0;i<n-2;i++){

        int curr=prev+last;
        last=prev;
        prev=curr;
       
        cout<<curr<< " ";
    }
    
    
}