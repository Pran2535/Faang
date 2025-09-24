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
    string s;
    cin >> s;
    string p = s;
    reverse(p.begin(), p.end());
    if (s == p)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
}