#include <iostream>
#include <vector>
using namespace std;
int solveMaze(int maze[4][4], int r, int c, int n, int m, string ans,bool visited[4][4])
{
    if (r >= n || c >= m || r < 0 || c < 0)
    {
        return 0;
    }
    if (maze[r][c] == 0 || visited[r][c] )
    {
        return 0;
    }
    if (r == n - 1 && c == m - 1)
    {
        cout << ans << endl;
        return 1; // BC for dest
    }
    visited[r][c] = true;
    int val1 = 0, val2 = 0, val3 = 0, val4 = 0;
    // right

    val1 = solveMaze(maze, r, c + 1, n, m, ans + 'R', visited);

    // left
    val2 = solveMaze(maze, r + 1, c, n, m, ans + 'D',visited);

    // up
    val3 = solveMaze(maze, r - 1, c, n, m, ans + 'U',visited);

    // left
    val4 = solveMaze(maze, r, c - 1, n, m, ans + 'L',visited);

    visited[r][c] = false;

    return val1 + val2 + val3 + val4;
}
int main()
{
    int n = 4;
    bool visited[4][4] = {false};
    int maze[4][4] = {{1, 0, 0, 0}, {1, 1, 0, 1}, {1, 1, 0, 0}, {0, 1, 1, 1}};
    cout << solveMaze(maze, 0, 0, 4, 4, "",visited);
    return 0;
}