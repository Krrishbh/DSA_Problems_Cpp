#include <iostream>
#include <cstring>   // for strlen
using namespace std;

int main() {

    // 1st way: string literal (compiler automatically adds '\0')
    char work[] = "code";
    cout << work << endl;

    // 2nd way: fixed size array (size = characters + 1 for '\0')
    char work1[5] = "code";
    cout << work1 << endl;

    // 3rd way: manual character array with null terminator
    char work2[] = {'c', 'o', 'd', 'e', '\0'};
    cout << work2 << endl;

    // 4th way: larger array but still MUST include '\0'
    char work3[50] = {'c', 'o', 'd', 'e', '\0'};
    cout << work3 << endl;

    // strlen counts characters before '\0'
    cout << "Length of work3 = " << strlen(work3) << endl;

    return 0;
}
