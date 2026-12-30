#include<iostream>
#include<vector>
using namespace std;
int xorbeauty(vector <int>& nums){
    int ans = 0;
    for (int i = 0; i < nums.size(); i++)
    {
        ans = ans ^ nums[i];
    }
    
    return ans;
    
}
int main(){
    vector <int> nums={15,45,20,2,34,35,5,44,32,30};
    cout<<"Xor-beauty: "<<xorbeauty(nums);
    return 0;
}