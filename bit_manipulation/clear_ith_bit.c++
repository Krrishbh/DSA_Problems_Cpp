#include<iostream>
using namespace std;

int clearbit(int num,int index){

    int ith = 1;
    
    ith = ith<<index;
 
   return (num & ~(ith));
    
}
int main(){
    int num;
    cout<<"Enter the number:";
    cin>>num;
    int index;
    cout<<"Enter the index:";
    cin>>index;
    cout<<"Then number is "<<clearbit(num,index);

    return 0;
}