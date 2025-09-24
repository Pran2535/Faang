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
        int n;
        cin >> n;
        vector<int> a(n);
        unordered_map<int, int> freq;

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            freq[a[i]]++;
        }

        vector<int> freq_list;
        for (auto it : freq)
        {
            freq_list.push_back(it.second);
        }

        int ans = 0;
        for (int f = 1; f <= n; f++)
        {
            int count = 0;
            for (int x : freq_list)
            {
                if (x >= f)
                    count++;
            }
            ans = max(ans, count * f);
        }

        cout << ans << endl;
    }
    return 0;
}
