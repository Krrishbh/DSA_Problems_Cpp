#include<iostream>
using namespace std;
bool power(int n){
    bool value = true;
    int x = 1;
    if(n<=0){
        return false;
    }
    else{
        while (x<n)
        {
            x = x<<1;
        }
        
    }
    return (x==n) ;
}
int main(){
    int num;
    cout<<"Enter a number:";
    cin>>num;
    if(power(num)){
        cout<<"Given number is power of 2";
    }
    else{
        cout<<"Given number is not power of 2";
    }
    return 0;
}