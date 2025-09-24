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
            cout << pow(a, 2) - b << endl;
        }
        else if (b >= a)
        {
            cout << pow(b, 2) - a + 1 << endl;
        }
    }
}