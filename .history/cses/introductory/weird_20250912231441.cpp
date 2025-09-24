#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n';
int main()
{
    ll n;
    cin >> n;
    while (n != 1)
    {
        if (n % 2 == 0)
        {
            cout << n << " ";
            n = n / 2;
        }
        else
        {
            cout << n << " ";
            n = 3 * n + 1;
        }
    }
    cout << 1 << endl;
}