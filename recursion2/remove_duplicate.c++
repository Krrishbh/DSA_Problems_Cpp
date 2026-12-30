#include <iostream>
#include <String>
using namespace std;

void removeDuplicate(string str, string ans, int i, int map[26])
{   if (i==str.size())
{
    cout<<ans;
    return;
}
    int mapIdx = (int)(str[i] - 'a');
    if (map[mapIdx] == false) // not duplicate
    {
        map[mapIdx] = true;
        removeDuplicate(str, ans + str[i], i + 1, map);
    }
    else
    { // duplicate
        removeDuplicate(str, ans, i + 1, map);
    }
}
int main()
{
    string str = "apnnacollege";
    int map[26] = {false};
    string ans = "";
    removeDuplicate(str, ans, 0, map);
    return 0;
}