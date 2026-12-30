#include<iostream>
using namespace std;

int countSetbit(int num){

    int sum = 0;
    while (num>0)
    {
        sum += (num&1);
        num = num>>1;
    }
    
    return sum;
    
}
int main(){
    int num;
    cout<<"Enter the number:";
    cin>>num;
    cout<<"Count set bit: "<<countSetbit(num);

    return 0;
}