#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        ll fact = 1;
        for (int i = 1; i <= n; i++)
        {
            fact = fact * i;
        }
        cout << fact << endl;
    }
}