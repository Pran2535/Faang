#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n';
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    cin >> s;
    unordered_map<char, int> mp;
    for (int i = 0; i < s.length(); i++)
    {
        mp[s[i]]++;
    }
    int ans = 0;
    for (auto it : mp)
    {
        ans = max(ans, it.second);
    }
    cout << ans << endl;
}