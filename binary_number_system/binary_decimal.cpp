#include<iostream>
using namespace std;
int main(){
    int bin,rem,decimal=0;
    cout<<"Enter the Binary number:";
    cin>>bin;
    int pow = 1;
    while (bin>0)
    {
        rem = bin%10;
        bin = bin/10;
        decimal = decimal+pow*rem;
        pow*=2;
    }
    cout<<"Binary number: "<<decimal;
    return 0;
    
}