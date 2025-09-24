#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
int main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        double a, b;
        cin >> a >> b;
        if (a > b)
        {
            cout << a * a - b << endl;
        }
        else if (b >= a)
        {
            cout << b * b - a + 1 << endl;
        }
    }
}