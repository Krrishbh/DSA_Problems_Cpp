#include<iostream>
#include<vector>
using namespace std;
vector<int> findDublicate(vector<int> vec){
    int dublicate = -1;   //  nothing right now
    int missing = -1;       // nothing right now so we use -1
    vector<int> ans;
    for (int i = 0; i < vec.size() - 1; i++)
    {
        if(vec[i] == vec[i+1]){
            dublicate = vec[i];
        }
        if((vec[i+1]-vec[i]) > 1 ){
            missing = vec[i]+1;
        }
    }
    ans.push_back(dublicate);
    ans.push_back(missing);

    return ans;
    
}
int main(){
    vector <int> vec = {1,2,3,4,5,7,7};
    vector <int> ans = findDublicate(vec);
    cout<<"Dublicate and missing number: ["<<ans[0]<<", "<<ans[1]<<"] "<<endl;
    return 0;
}