#include <iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"Enter 1st number:";
    cin >> a;
    cout << "Enter 2nd number:";
    cin >> b;
    cout<<"Summation: "<<(a+b)<<"\n";
    cout<<"Subtraction: "<<(a-b)<<"\n";
    cout<<"Multiplication: "<<(a*b)<<"\n";
    cout<<"Division: "<<(a/b)<<"\n";
    cout<<"Division: "<<(5/(double)2)<<"\n";

    cout<<"Modulus: "<<(a%b);
    
    return 0;
}