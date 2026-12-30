#include <iostream>
#include <string>
using namespace std;
bool swapSame(string str1, string str2)
{

    int count[2] = {0};
    int diffidx = 0;
    for (int i = 0; i < str1.length(); i++)
    {
        if (str1[i] != str2[i])
        {
            if (diffidx >= 2)
            {
                cout << "Both string are not same after one swap" << endl;
                return false;
            }
            count[diffidx] = i;
            diffidx++;
        }
    }

    if (diffidx == 0)
    {
        cout << "Both string are same";
        return true;
    }
    else if (diffidx == 2)
    {
        swap(str1[count[0]], str1[count[1]]);
        if (str1 == str2)
        {
            cout << "Both string are same after one swap" << endl;
            return true;
        }
        else
        {
            cout << "Both string are not same after one swap" << endl;
            return false;
        }
    }
    else
    {
        cout << "Both string are not same after one swap" << endl;
        return false;
    }
}
int main()
{
    string str1;
    cout << "Enter the string1:";
    getline(cin, str1);
    string str2;
    cout << "Enter the string2:";
    getline(cin, str2);
    swapSame(str1, str2);
    return 0;
}