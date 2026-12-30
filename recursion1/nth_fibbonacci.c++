#include<iostream>
using namespace std;
int fibbo(int n){
    if (n==0 || n==1)
    {
        return n;
    }

    return fibbo(n-1) + fibbo(n-2);
}
int main(){
    int num;
    cout<<"Enter the number:";
    cin>>num;
    cout<<"Nth fibbonacci number is "<<fibbo(num);
    return 0;
}