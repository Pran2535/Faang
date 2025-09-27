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
        int n, k;
        cin >> n >> k;
        vector<int> a(n);
        unordered_set<int> s;

        for (int i = 0; i < n; ++i)
        {
            cin >> a[i];
            s.insert(a[i]);
        }

        int ops = 0;
        for (int i = 0; i < k; ++i)
        {
            if (s.find(i) == s.end())
            {
                ops++;
            }
        }

        if (s.find(k) != s.end())
        {
            ops++;
        }

        cout << ops << endl;
    }

    return 0;
}
