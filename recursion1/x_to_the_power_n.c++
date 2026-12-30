#include<iostream>
using namespace std;
int pow(int x,int n){
    if (n==0)
    {
        return 1;
    }
    int halfpow = pow(x,n/2);
    int halfsquare = halfpow * halfpow;

    if (n%2 != 0)
    {
        return x * halfsquare;
    }
    return halfsquare;
    
    
}

int main(){
    int x,n;
    cout<<"Enter the number:";
    cin>>x;
    cout<<"Enter the power:";
    cin>>n;
    cout<<pow(x,n);
    return 0;
}