#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
int main()
{
    int a, b, c;
    cin >> a >> b >> c;
    int ax = min(a, min(b, c));
    int mx = max(a, max(b, c));
    cout << ax << " " << mx << endl;
}