#include <iostream>
using namespace std;

int main(){

    // for(char i='a';i<='z';i++){
    //     cout<<" "<<i;
    // }
    
    int n=1234441;

    int sum=0;
    int temp=0;

    while(n>0){

        int dig=n%10;
        if(dig%2==0){
            temp=dig;
            n/=10;

        }
    }
    cout<<temp;
    


}