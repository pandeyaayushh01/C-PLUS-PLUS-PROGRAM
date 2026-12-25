#include<iostream>
using namespace std;

int main(){
    int n,m,sum=0;
    cout<<"enter the range ";
    cin>>n>>m;
    for(int i=n;i<=m;i++){
        if(i%2!=0){
            continue;
        }
        cout<<i<<endl;
        sum+=i;
    }
    cout<<"The Sum of the Numbers in range "<<n<<" And "<<m<<" is "<<sum<<endl;
}
