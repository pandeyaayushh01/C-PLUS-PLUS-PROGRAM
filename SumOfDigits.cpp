#include<iostream>
using namespace std;

int main(){
    long long int n;
    int sum=0;
    cout<<"enter a number ";
    cin>>n;
    if(n==0){
        cout<<"0"<<endl;
    }
    else{
        while(n!=0){
           int digit=n%10;
           sum=sum + digit;
           n=n/10;
        }
        cout<<sum<<endl;
    }
    return 0;
}