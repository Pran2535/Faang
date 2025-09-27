#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
int cnt = 0;
void count_path(int i, int j, int n, int m, vector<vector<char>> &mat)
{
    if (i == n - 1 && j == m - 1)
    {
        cnt++;
        return;
    }
    if (i >= n || j >= m || mat[i][j] == 'X')
    {
        return;
    }
    count_path(i + 1, j, n, m, mat);
    count_path(i, j + 1, n, m, mat);
}
int main()
{
    vector<vector<char>> matrix = {
        {'O', 'O', 'O', 'O'},
        {'O', 'O', 'X', 'O'},
        {'O', 'O', 'O', 'X'},
        {'X', 'X', 'O', 'O'}};
    int n = 4, m = 4;
    count_path(0, 0, n, m, matrix);
    cout << cnt << endl;
}