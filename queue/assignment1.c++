#include <iostream>
#include <queue>
#include <list>
using namespace std;

void time(int tic[], int k, int size)
{
    queue<pair<int, int>> Q;
    for (int i = 0; i < size; i++)
    {
        Q.push({tic[i], i});
    }
    
    int sec = 0;
    int ticket = tic[k];
    while (!Q.empty())
    {
        sec++;
        auto front = Q.front();
        int valFront = front.first;
        int idxFront = front.second;
        if (idxFront == k)
        {
            ticket--;
        }
        if (valFront - 1 != 0)
        {
            Q.push({valFront-1, idxFront});
        }
        Q.pop();
    }
    cout<<sec<<endl;
}

int main()
{
    int tic[] = {5,1,1,1};
    int k;
    cout << "Enter the index of that person: ";
    cin >> k;

    int size = sizeof(tic) / sizeof(int);
    time(tic, k, size);
    return 0;
}