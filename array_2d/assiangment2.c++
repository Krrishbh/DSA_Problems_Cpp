#include <iostream>
using namespace std;

int search(int matrix[][3], int n, int m)
{
    int sum = 0;
    int i = 1; 
    for (int j = 0; j < m; j++)
    {
        sum += matrix[1][j];    // for row 2  i = 1;
    }

    return sum;
}

int main()
{
    int matrix[3][3] = {{1, 4, 9}, {11, 4, 3}, {2, 2, 3}};
    cout << "Summation of row 2 all element is " << search(matrix, 3, 3);
    return 0;
}