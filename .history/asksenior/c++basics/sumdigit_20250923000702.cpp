#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    int x;
    cin >> x;
    int sum = 0;
    while (x)
    {
        sum += x % 10;
        x /= 10;
    }
    cout << sum << endl;
}