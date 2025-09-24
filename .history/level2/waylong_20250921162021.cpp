#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        if (s.size() <= 10)
        {
            cout << s << endl;
        }
        else
        {
            cout << s[0] << s.size() - 2 << s[s.size() - 1] << endl;
        }
    }
}