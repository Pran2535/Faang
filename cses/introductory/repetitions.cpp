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
    int ans = 1;
    int t = 1;
    for (int i = 1; i < s.size(); i++)
    {
        if (s[i] == s[i - 1])
        {
            ans++;
            t = max(t, ans);
        }
        else
        {
            ans = 1;
        }
    }
    cout << t << endl;
}