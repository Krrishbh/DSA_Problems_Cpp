#include<iostream>
using namespace std;
int main(){
    int num,rem,binary=0;
    cout<<"Enter the decimal number:";
    cin>>num;
    int pow = 1;
    while (num>0)
    {
        rem = num%2;
        num = num/2;
        binary = binary+pow*rem;
        pow*=10;
    }
    cout<<"Binary number: "<<binary;
    return 0;
    
}