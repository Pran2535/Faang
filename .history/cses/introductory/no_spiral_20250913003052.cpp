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