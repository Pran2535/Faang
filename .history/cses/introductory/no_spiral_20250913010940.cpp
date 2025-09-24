#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int x, y;
        cin >> x >> y;
        int layer = max(x, y);
        if (layer % 2 != 0)
        {
            swap(x, y);
        }
        if (layer == x)
        {
            cout << (layer - 1) * (layer - 1) + y - 1 << endl;
        }
        else
        {
            cout << (layer - 1) * (layer - 1) + x << endl;
        }
    }
}