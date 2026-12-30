#include<iostream>
#include<vector>
using namespace std;
int firstOccur(vector<int> arr,int target,int i){
    if (i==arr.size())
    {
        return -1;
    }
    
    if (arr[i]==target)
    {
        return i;
    }
    
    return firstOccur(arr,target,i+1);
    
}
int main(){
    vector<int> arr = {1,2,3,3,4,5};
    int target;
    cout<<"Enter the number:";
    cin>>target;
   cout<< firstOccur(arr,target,0);
    return 0;
}