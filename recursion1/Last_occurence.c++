#include <iostream>
#include <vector>
using namespace std;
int lastOccur(vector<int> &arr, int target, int i)
{
    if (i == arr.size())
    {
        return -1;
    }
    int idxFound = lastOccur(arr, target, i + 1);
    if (idxFound == -1 && arr[i] == target)
    {
        return  i;
    }

    return idxFound;
}
int main()
{
    vector<int> arr = {1, 2, 3, 3, 4, 5, 5, 5, 6, 6, 7};
    int target;
    cout << "Enter the number:";
    cin >> target;
    cout << lastOccur(arr, target, 0);
    return 0;
}