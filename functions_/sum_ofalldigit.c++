#include<iostream>
using namespace std;
int sum(int n){
    int sum =0;
    int last_digit;
    while (n>0)
    {
        last_digit = n%10;
        n = n/10;
        sum += last_digit;
    }
    
    return sum;
}
int main(){
    int n;
    cout<<"Enter the number:";
    cin>>n;
    
    cout<<"Summation of all digit of a number is: "<<sum(n);
    return 0;
}