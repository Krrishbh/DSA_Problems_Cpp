#include<iostream>
#include<utility>
#include<vector>
#include<algorithm>
using namespace std;

bool compare(pair<int,int>p1,pair<int,int>p2){
   // return p1.second<p2.second;  // sorting in ascending order based on end value
   return p1.first>p2.first;  // sorting in decending order based on first value
}
int fracKnapsack(vector<int>val,vector<int>wt,int W){
    vector<pair<double,int>> ratio(val.size(),make_pair(0.0,0));
    for(int i = 0 ;i<val.size();i++){
        double frac = val[i]/wt[i];
        ratio[i]=make_pair(frac,i);
    }
    sort(ratio.begin(),ratio.end(),compare);
    int ans = 0;
    for (int i = 0; i < ratio.size(); i++)
    {   int idx = ratio[i].second;
        if(wt[idx]<=W){
            ans+=val[idx];
            W-=wt[idx];
        }else{
            ans+=ratio[i].first*W;
            W=0;
            break;
        }
    }
    return ans;
}

int main(){
    vector<int> value = {60,100,120};
    vector<int> wt = {10,20,30};
    int w = 50;
   cout<< fracKnapsack(value,wt,w);
}