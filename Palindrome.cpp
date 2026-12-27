#include<iostream>
using namespace std;

int main(){
    int n,temp,rev=0;
    cout<<"Enter a Number ";
    cin>>n;
    temp=n;
    if(n<=0){
        cout<<"Not a palindrome";
    }
    while(n>0){
        rev=rev*10+n%10;
        n/=10;
    }
    if(temp==rev){
        cout<<"Number is palindrome";
    }
    else{
        cout<<"Not A palindrome";
    }
    return 0;
    
}