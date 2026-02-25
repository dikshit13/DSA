#include<iostream>
#include<cmath>
using namespace std;


  int countDig(int num){
    int count = 0;
    while(num){
        count++;
        num/=10;
    }
    return count;
  }

  bool armstrong(int num,int digit){
    int x=num, ans=0,rem;
    while(x){
        rem=x%10;

        x/=10;
        ans= round(pow(rem,digit)+ans);

        }
    if(num==ans){
        return 1;
    }
    else{
        return 0;
    }
  }

  int main(){
    int num = 15;
    int digit = countDig(num);
    cout<<armstrong(num,digit);
  }