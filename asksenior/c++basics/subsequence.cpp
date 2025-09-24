#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n, m;
    cin >> n >> m;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    vector<int> subseq(m);
    for (int i = 0; i < m; i++)
    {
        cin >> subseq[i];
    }
    int i = 0;
    for (int j = 0; j < n; j++)
    {
        if (arr[j] == subseq[i])
        {
            i++;
        }
        else
        {
            continue;
        }
    }
    if (i == m)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
}