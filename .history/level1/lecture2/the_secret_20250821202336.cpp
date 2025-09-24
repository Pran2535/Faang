#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n;
        cin >> n;
        vector<long long> res;

        for (int k = 1; k <= 18; ++k)
        {
            long long d = 1 + (long long)pow(10, k);
            if (n % d == 0)
            {
                long long x = n / d;
                res.push_back(x);
            }
        }

        if (res.empty())
        {
            cout << 0 << '\n';
        }
        else
        {
            sort(res.begin(), res.end());
            cout << res.size() << '\n';
            for (auto x : res)
                cout << x << ' ';
            cout << '\n';
        }
    }
    return 0;
}
