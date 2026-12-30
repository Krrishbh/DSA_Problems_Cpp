#include<iostream>
#include<utility>
#include<vector>
#include<algorithm>
using namespace std;

bool compare(pair<int,int>p1,pair<int,int>p2){
    return p1.second<p2.second;  // sorting in ascending order based on end value
   // return p1.second>p2.second;  // sorting in decending order based on end value
}
int maxLengthChain(vector<pair<int,int>> pairs){
    sort(pairs.begin(),pairs.end(),compare);
    int curr_end = pairs[0].second;
    int max_length = 1;
    for (int i = 1; i < pairs.size(); i++)
    {
        if(pairs[i].first>curr_end){
            max_length++;
            curr_end = pairs[i].second;
        }
    }
    return max_length;
    
}

int main(){
    int n = 5;
    vector<pair<int,int>>pairs (n,make_pair(0,0));
    pairs[0] = make_pair(5,24);
    pairs[1] = make_pair(39,60);
    pairs[2] = make_pair(5,28);
    pairs[3] = make_pair(27,40);
    pairs[4] = make_pair(50,90);
    cout<<"Maximum chain length is "<<maxLengthChain(pairs);
}