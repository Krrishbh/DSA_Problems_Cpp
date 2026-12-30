#include <iostream>
using namespace std;
int main(){
    int n;
    cout << "Enter the number:";
    cin >> n;
    bool prime = false;
    for(int i=2;i*i<n;i++){
        if(n%i==0){
            prime = true;
            break;
        }
    }
    
    
    if(prime == true){
        cout<<"Given number is not prime number!!!";
    }
    else{
        cout<< "Given number is a prime number....";
    }
    return 0;
}