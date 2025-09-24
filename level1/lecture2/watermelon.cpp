#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
int main()
{
    int n;
    cin >> n;
    if (n <= 2)
    {
        cout << "NO" << endl;
    }
    else
    {
        if (n % 2 == 0)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
}