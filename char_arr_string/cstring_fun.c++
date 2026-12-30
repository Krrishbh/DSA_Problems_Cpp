#include <iostream>
#include <cstring>   // for strlen
using namespace std;

int main() {
    char str1[100];
    char str2[100] = "code";
    strcpy(str1,str2);
    cout << str1<< endl;

    char str3[100] = "zilla";
    strcat(str1,str3);
    cout<<str1<<endl;

    cout<<strcmp("aode",str2)<<endl;   // in comparison 1st string less then compare to another char then return -1
                                        // if same return 0 , greater return 1
    cout<<strcmp(str2,"code")<<endl;

    cout<<strcmp(str2,"aode");

    return 0;
}