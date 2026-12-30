#include<iostream>
using namespace std;

void even_odd(int num){
    if (!(num&1))
    {
        cout<<"Given number is even";
    }else{
        cout<< "Given number is odd";
    }
    
}
int main(){
    int num;
    cout<<"Enter the number:";
    cin>>num;
    even_odd(num);

    return 0;
}