#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
int main()
{
    long long t;
    cin >> t;
    while (t--)
    {
        long long x, y;
        cin >> x >> y;
        int layer = max(x, y);
        if (layer % 2 != 0)
        {
            swap(x, y);
        }
        if (layer == x)
        {
            cout << (long long)(layer - 1) * (layer - 1) + y - 1 << endl;
        }
        else
        {
            cout << (ll)(layer - 1) * (layer - 1) + x << endl;
        }
    }
}