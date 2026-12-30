#include<iostream>
#include<utility>
#include<vector>
#include<algorithm>
using namespace std;

bool compare(pair<int,int>p1,pair<int,int>p2){
    return p1.second<p2.second;  // sorting in ascending order based on end value
   // return p1.second>p2.second;  // sorting in decending order based on end value
}

int minAbsolutePair(vector<int> A,vector<int>B){
    int ans = 0;
    sort(A.begin(),A.end());
    sort(B.begin(),B.end());

    for (int i = 0; i < A.size(); i++)
    {
        int diff = abs(A[i]-B[i]);
       ans+=diff;
    }
    return ans;
    
}

int main(){
    vector<int> A = {4,1,7,8};
    vector<int> B = {2,3,6,5};
cout<<minAbsolutePair(A,B);

}