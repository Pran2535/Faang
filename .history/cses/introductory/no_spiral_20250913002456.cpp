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
        if (a % 2 == 0)
        {
            cout << pow(a, 2) - b + 1 << endl;
        }
        else
        {
            cout << pow(a - 1, 2) + b << endl;
        }
    }
}