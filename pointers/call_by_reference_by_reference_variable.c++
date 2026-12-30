#include<iostream>
using namespace std;
void swap(int &a,int &b){   // these are the alternate name of a and b called alternate name (alias)
    int t;
    t = a+b;
    a = t-a;
    b = t - b;
}
int main(){
    int x,y;
    x = 5; 
    y = 10;
    cout<<"x = "<<x<<endl;
    cout<<"y = "<<y<<endl;
    swap(x,y);
    cout<<"After function call"<<endl;
    cout<<"x = "<<x<<endl;
    cout<<"y = "<<y<<endl;
    return 0;
}