#include <iostream>
#include <utility>
#include <vector>
#include <algorithm>
using namespace std;

bool compare(pair<int, int> p1, pair<int, int> p2)
{
    return p1.second > p2.second; // sorting in descending order based on end value
                                  // return p1.first>p2.first;  // sorting in decending order based on first value
}
int max_ProfitByJob(vector<pair<int, int>> job)
{
    int n = job.size();
    sort(job.begin(), job.end(), compare);
    int profit = job[0].second;
    int safeDeadline = 2;
    for (int i = 1; i < n; i++)
    {
        if (job[i].first >= safeDeadline)
        {
            profit += job[i].second;
            safeDeadline++;
        }
    }
    return profit;
}

int main()
{
    int n = 4;
    vector<pair<int, int>> job(n, make_pair(0, 0));
    job[0] = make_pair(4, 20);
    job[1] = make_pair(1, 10);
    job[2] = make_pair(1, 40);
    job[3] = make_pair(1, 30);
    cout<<"Maximum Profit: "<<max_ProfitByJob(job);
}