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
    sort(arr.begin(), arr.end());
    int l = -m;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] != l)
        {
            cout << l << endl;
            return 0;
        }
        else
        {
            l++;
        }
    }
    cout << l << endl;
}