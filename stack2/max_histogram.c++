#include <iostream>
#include <stack>
#include <vector>
using namespace std;

int maxAreaHistogram(vector<int> height)   //  o(N)
{
    int n = height.size();
    stack<int> s;
    vector<int> nsl(n);
    vector<int> nsr(n);

    nsl[0] = -1;
    s.push(0);
    for (int i = 0; i < n; i++)
    {
        int curr = height[i];
        while (!s.empty() && curr <= height[s.top()])
        {
            s.pop();
        }
        if (s.empty())
        {
            nsl[i] = -1;
        }
        else
        {
            nsl[i] = s.top();
        }
        s.push(i);
    }

    while (!s.empty())
    {
        s.pop();
    }
    

    s.push(n - 1);
    nsr[n - 1] = n;
    for (int i = n - 2; i >= 0; i--)
    {
        int curr = height[i];
        while (!s.empty() && curr <= height[s.top()])
        {
            s.pop();
        }
        if (s.empty())
        {
            nsr[i] = n;
        }
        else
        {
            nsr[i] = s.top();
        }
        s.push(i);
    }

    int maxArea = -1;

    for (int i = 0; i < n; i++)
    {
        int width = (nsr[i] - nsl[i] - 1);
        int area = height[i] * width;
        maxArea = max(area, maxArea);
    }

    return maxArea;
}

int main()
{
    vector<int> height = {2, 1, 5, 6, 1, 3};
    cout << maxAreaHistogram(height);
}