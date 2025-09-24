#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    ll t;
    cin >> t;
    while (t--)
    {
        ll a, b;
        cin >> a >> b;

        if (a > b)
        {
            cout << a * a - b << endl;
        }
        else
        {
            cout << b * b - a + 1 << endl;
        }
    }

    return 0;
}
