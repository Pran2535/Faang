#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
int main()
{
    int n, q;
    cin >> n >> q;
    while (q--)
    {
        int z, x;
        cin >> z >> x;
        vector<int> arr(n);
        unordered_map<int, int> mp;
        if (z == 1)
        {
            mp[x]++;
        }
        else if (z == 2)
        {
            cout << mp[x] << endl;
        }
    }
}