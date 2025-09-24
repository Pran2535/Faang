#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
int main()
{
    int a, b, c;
    cin >> a >> b >> c;
    int k = a, l = b, m = c;
    k = min(a, min(b, c));
    l = max(a, max(b, c));
    cout << k << endl;
    if (a != k && a != l)
    {
        cout << a << endl;
    }
    else if (b != k && b != l)
    {
        cout << b << endl;
    }
    else
    {
        cout << c << endl;
    }
    cout << l << endl;
    cout << a << endl;
    cout << b << endl;
    cout << c << endl;
}