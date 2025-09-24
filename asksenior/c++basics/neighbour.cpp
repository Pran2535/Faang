#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
int main()
{
    int n, m;
    cin >> n >> m;
    vector<vector<char>> arr(n, vector<char>(m));
    int x = -1, y = -1;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> arr[i][j];
            if (arr[i][j] == '.')
            {
                x = i;
                y = j;
            }
        }
    }
    int a, b;
    cin >> a >> b;
    a--;
    b--;

    int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
    int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};

    bool allX = true;

    for (int i = 0; i < 8; i++)
    {
        int ni = a + dx[i];
        int nj = b + dy[i];

        if (ni >= 0 && ni < n && nj >= 0 && nj < m)
        {
            if (arr[ni][nj] != 'x')
            {
                allX = false;
                break;
            }
        }
    }

    cout << (allX ? "yes" : "no") << endl;
    return 0;
}