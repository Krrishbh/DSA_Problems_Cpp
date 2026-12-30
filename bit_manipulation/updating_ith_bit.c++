#include<iostream>
using namespace std;

int getbit(int num,int index,int val){

    int cleared_num = (num & (~(1<<index)));        // firstly clear the ith bit

    return (cleared_num | (val<<index));      // then set the ith bit acco. to val 

}
int main(){
    int num;
    cout<<"Enter the number:";
    cin>>num;
    int index;
    cout<<"Enter the updating index:";
    cin>>index;
    int val;
    cout<<"Enter the value(0,1):";
    cin>>val;
    cout<<"Updated number: "<<getbit(num,index,val);

    return 0;
}