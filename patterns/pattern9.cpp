#include<iostream>
#include<cmath>
using namespace std;
// a 
// b b 
// c c c 
// d d d d 
// e e e e e 
int main(){
    for(int i=1;i<=5;i++){
        char name='a'+(i-1);
        for(int j=1;j<=i;j++){
            cout<<name<<" ";
        }
        cout<<endl;
    }
}
