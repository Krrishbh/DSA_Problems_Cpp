#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

bool anagram(string str1, string str2)
{
    if (str1.length() != str2.length())
    {
        cout << "Not valid anagram";
        return false;
    }
    else
    {
        int count[26] = {0};
        for (int i = 0; i < str1.length(); i++)
        {
            int idx = str1[i] - 'a';
            count[idx]++;
        }
        for (int i = 0; i < str2.length(); i++)
        {
            int idx = str2[i] - 'a';
            if (count[idx] == 0)
            {
                cout << "Not valid anagram";
                return false;
            }
            count[idx]--;
        }
    }

    cout<<"Valid anagram";
        return true;
}
int main()
{
    string str1 = "race";
    string str2 = "acer";
    anagram(str1,str2);
    return 0;
}