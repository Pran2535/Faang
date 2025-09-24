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
        ll x, y;
        cin >> x >> y;

        ll layer = max(x, y);
        ll base = (layer - 1) * (layer - 1);

        // preserve your logic of swapping when layer is odd
        if (layer % 2 != 0)
        {
            swap(x, y);
        }

        if (layer == x)
        {
            cout << base + y << endl;
        }
        else
        {
            cout << base + x << endl;
        }
    }
    return 0;
}
