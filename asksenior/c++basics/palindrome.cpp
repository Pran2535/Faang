#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
int reverse(int n)
{
    int rev = 0;
    while (n)
    {
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    return rev;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int x;
    cin >> x;
    if (x == reverse(x))
    {
        cout << x << endl;

        cout << "YES" << endl;
    }
    else
    {
        cout << reverse(x) << endl;
        cout << "NO" << endl;
    }
}