#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter size of an array: ";
    cin>>n;

    int arr[1000];
    cout<<"Enter your marks out of 100: ";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int sum=0;
    for(int i=0;i<n;i++)
    {
        sum+=arr[i];
    }
    float result=(sum/500.0)*100;
    if(result<33)
    {
        cout<<"Fail!!"<<endl;;
    }
    else{
        cout<<"Pass!!"<<endl;
    }
    cout<<"Total marks obtain: "<<sum<<endl;
    cout<<"Your percentage is: "<<result<<"%";
}