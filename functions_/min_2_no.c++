#include<iostream>
using namespace std;
void min(int a,int b){
    if (a>b)
    {
        cout<<"2nd number is minimum";
    }
    else{
        cout<<"1st number is minimum";
    }
    
}
int main(){
    int a,b;
    cout<<"Enter 1st number:";
    cin>>a;
    cout<<"Enter 2nd number";
    cin>>b;
    min(a,b);
    return 0;
}