#include<iostream>
using namespace std;
void clearRange(int num,int i,int j){
    int leftMask = (~0)<< (j+1);  // find left mask : clear to j+1 index
    int rightMask = (1<<i)-1; // find right mask : set to just after ith index
    int mask = leftMask | rightMask;  // find clear range from i to j in not of 0 
    int ans = num & mask;
    cout<<ans;
}
int main(){
    int num,i,j;
    cout<<"Enter the number:";
    cin>>num;
    cout<<"Enter starting index:";
    cin>>i;
    cout<<"Enter ending index:";
    cin>>j;
    clearRange(num,i,j);
    return 0;
}