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
        int n, d;
        cin >> n >> d;
        string s;
        cin >> s;
        for (int i = 0; i < n; i++)
        {
            if (s[i] < d - '0')
            {
                s.insert(s.begin() + i, d + '0');
                cout << s << endl;
                break;
            }
        }
    }
}