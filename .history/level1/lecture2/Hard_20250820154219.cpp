#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
int main()
{
    ll a, b, c, d;
    cin >> a >> b >> c >> d;
    ll x = pow(a, b);
    ll y = pow(c, d);
    if (x == y)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
}