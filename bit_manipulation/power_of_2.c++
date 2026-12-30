#include<iostream>
using namespace std;

int power_2(int num){

    if (!(num & (num-1)))
    {   cout<<"Given number is power of 2"<<endl;
        return 0;
    }else{
         cout<<"Given number is not power of 2"<<endl;
        return 1;
    }
    
    
}
int main(){
    int num;
    cout<<"Enter the number:";
    cin>>num;
    power_2(num);

    return 0;
}