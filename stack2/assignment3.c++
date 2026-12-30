#include<iostream>
#include<stack>
#include<string>
using namespace std;

string simplify(string str){
    int s = str.size();
    stack<char> sta;
    string ans = " ";
    for (int i = s-1; i >=0; i--)
    {
        if ((str[i] == '.' ) ||(str[i] == '/' && str[i-1] == '/' ) || (str[i-1] == '.' && str[i] == '/') )
        {
            continue;
        }
        else{
            sta.push(str[i]);
        }
        
    }
    while (!sta.empty())
    {
        ans+=sta.top();
        sta.pop();
    }
    return ans;
    
    
}
int main(){
    string s1 = "/home//foo/";
    string s2 = "/home/user/Documents/../Pictures";
    s1 = simplify(s1);
    s2 = simplify(s2);
    cout<<s1<<endl;
    cout<<s2<<endl;
    return 0;
}