#include<iostream>
using namespace std;
int febbo(int a,int b,int n){
    int sum;
    if(n>=0){
        cout<<"0 ";
    }
    if(n>=1){
        cout<<"1 ";
    }
    if(n>1){
        for(int i=2;i<n;i++){
        sum = a+b;
        a = b;
        b = sum;
        cout<<b<<" ";
    }
    }
    
}
int main(){
    int n;
    cout<<"Enter the number:";
    cin>>n;
    
    febbo(0,1,n);
    return 0;
}