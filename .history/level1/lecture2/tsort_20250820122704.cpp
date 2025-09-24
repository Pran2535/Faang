#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
int main()
{
    int a, b, c;
    cin >> a >> b >> c;
    int ax = min(a, min(b, c));
    int cx = max(a, max(b, c));
    int bx = a + b + c - ax - cx;
    cout << ax << endl
         << bx << endl
         << cx << endl
         << endl;
    cout << a << endl
         << b << endl
         << c << endl;
}