#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    string x;
    cin >> x;
    ll sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += (x[i] - '0');
    }

    cout << sum << endl;
}