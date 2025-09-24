#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
int main()
{
    int a, b, k;
    char c, d;
    cin >> a >> c >> b >> d >> k;
    if (c == '+')
    {
        if (a + b == k)
        {
            cout << "Yes" << endl;
        }
        else
        {
            cout << a + b << endl;
        }
    }
    else if (c == '-')
    {
        if (a - b == k)
        {
            cout << "Yes" << endl;
        }
        else
        {
            cout << a - b << endl;
        }
    }
    else if (c == '*')
    {
        if (a * b == k)
        {
            cout << "Yes" << endl;
        }
        else
        {
            cout << a * b << endl;
        }
    }
}