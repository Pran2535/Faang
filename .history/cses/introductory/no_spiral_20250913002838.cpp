#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int a, b;
        cin >> a >> b;
        int maxi = max(a, b);
        if (maxi % 2 == 0)
        {
            cout << pow(maxi, 2) - b << endl;
        }
        else
        {
            cout << pow(maxi - 1, 2) + b + 1 << endl;
        }
    }
}