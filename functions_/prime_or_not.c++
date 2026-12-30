#include<iostream>
using namespace std;
void prime(int n){
    bool count = false;
    for (int i = 2; i*i<=n; i++)
    {
        if(n%i==0){
            count = true;
            break;
        }
    }
    if(count == false){
        cout<<"Given number is a prime number..";
    }
    else{
        cout<<"Given number is not a prime number!!!";
    }
   
}
int main(){
    int n;
    cout<<"Enter the number:";
    cin>>n;
    
    prime(n);
    return 0;
}