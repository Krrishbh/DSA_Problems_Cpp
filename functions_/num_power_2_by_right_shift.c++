#include<iostream>
using namespace std;
bool power(int n){
    bool value = true;
    if(n<=0){
        value = false;
    }
    else{
        while (n>1)
        {
            if(n%2!=0){
                value = false;
                break;
            }
            n = n>>1;
        }
        
    }
    return value;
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