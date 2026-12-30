#include<iostream>
using namespace std;
int fact(int n){
    int mul=1;
    for(int i=n;i>=1;i--){
        mul*=i;
    }
    return mul;
}
int main(){
    int n;
    cout<<"Enter the number:";
    cin>>n;
    
    cout<<"factorial of n number is: "<<fact(n);
    return 0;
}