#include<iostream>
using namespace std;
int fact(int n){
    int mul=1;
    for(int i=n;i>=1;i--){
        mul*=i;
    }
    return mul;
}
float sum(int n,int r){
    int mul1,mul2,mul3;
    mul1 = fact(n);
    mul2 = fact(r);
    mul3 = fact(n-r);
    float nCr = mul1/(mul2*(mul3));
    return nCr;
    
}
int main(){
    int n,r;
    cout<<"Enter n:";
    cin>>n;
    cout<<"Enter r:";
    cin>>r;
    
    cout<<"Binomial factor is:"<<sum(n,r);
    return 0;
}