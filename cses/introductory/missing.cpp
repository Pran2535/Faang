#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n';
int main()
{
    ll n;
    cin >> n;
    vector<bool> arr(n + 1, 0);
    for (int i = 0; i < n - 1; i++)
    {
        ll x;
        cin >> x;
        arr[x] = 1;
    }
    for (int i = 1; i <= n; i++)
    {
        if (arr[i] == 0)
        {
            cout << i << endl;
            return 0;
        }
    }
}
