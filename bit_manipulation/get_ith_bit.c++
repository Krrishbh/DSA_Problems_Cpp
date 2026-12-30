#include<iostream>
using namespace std;

int getbit(int num,int index){

    int ith = 1;
    
    ith = ith<<index;
 
    if (!(num&ith))
    {
        return 0;
    }else{
        return 1;
    }
    
}
int main(){
    int num;
    cout<<"Enter the number:";
    cin>>num;
    int index;
    cout<<"Enter the searching index:";
    cin>>index;
    cout<<"At "<<index<<" index: "<<getbit(num,index);

    return 0;
}