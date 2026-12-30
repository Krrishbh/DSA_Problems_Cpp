#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<vector<int>> triSum(vector<int> vec)
{
    sort(vec.begin(), vec.end());
    int n = vec.size();
    vector<vector<int>> ans;
    for (int i = 0; i < n; i++)    // we also write i =0;i<n-2;i++ because when i = n-2 & n-1 -: 
    {                          //j=n-2+1=n-1 also k=n-1 so (j<k) will be false in n-2 and n-1 so run code i<n-2 slightly improve not large..

        if (i > 0 && vec[i] == vec[i - 1])
            continue;

        int j = i + 1;
        int k = n - 1;

        while (j < k)
        {
            int sum = vec[i] + vec[j] + vec[k];

            if (sum < 0)
            {
                j++;
            }
            else if (sum > 0)
            {
                k--;
            }
            else
            {
                vector<int> temp = {vec[i], vec[j], vec[k]};
                ans.push_back(temp);
                j++;
                k--;

                while (j < k && vec[j] == vec[j - 1])
                {
                    j++;
                }
                while (j < k && vec[k] == vec[k + 1])
                {
                    k--;
                }
            }
        }
    }
    return ans;
}

int main()
{
    vector<int> vec = {-1, 0, 1, 2, -1, -4};

    vector<vector<int>> ans = triSum(vec);
    for (int i = 0; i < ans.size(); i++)
    {
        cout << "[ ";
        for (int j = 0; j < ans[i].size(); j++)
        {
            cout << ans[i][j] << " ";
        }
        cout << "]" << endl;
    }
    return 0;
}