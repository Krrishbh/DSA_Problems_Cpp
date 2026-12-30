#include<iostream>
#include<utility>
#include<vector>
#include<algorithm>
using namespace std;

bool compare(pair<int,int>p1,pair<int,int>p2){
    return p1.second<p2.second;  // sorting in ascending order based on end value
   // return p1.second>p2.second;  // sorting in decending order based on end value
}

int getMinchange(vector<int> coin,int v){
    int n = coin.size();
    int ans = 0;
    for (int i = n-1; i >= 0 && v>0; i--)
    {
        if(v>=coin[i]){
            ans+=v/coin[i];
            v=v%coin[i];
        }
    }
    return ans;
    
}  

int main(){
    vector<int> coin = {1,2,5,10,20,50,100,200,500};
    int v = 1099;
    cout<<getMinchange(coin,v);
    return 0;
}