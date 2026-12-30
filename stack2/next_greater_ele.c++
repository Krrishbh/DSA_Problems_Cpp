#include <iostream>
#include <vector>
#include <stack>
using namespace std;

void nextGreater(vector<int> vec, vector<int> ans)  // O(n)
{
    stack<int> s;
    int lastIdx = vec.size() - 1;
    for (int i = lastIdx; i >= 0; i--)
    {
        int curr = vec[i];
        while (!s.empty() && curr >= s.top())
        {
            s.pop();
        }
        if (s.empty())
        {
            ans[i] = -1;
        }
        else
        {
                ans[i] = s.top();
        }
        s.push(curr);
    }
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }
}
int main()
{
    vector<int> vec = {6, 8, 0, 1, 3};
    vector<int> ans = {0, 0, 0, 0, 0};
    nextGreater(vec, ans);
}