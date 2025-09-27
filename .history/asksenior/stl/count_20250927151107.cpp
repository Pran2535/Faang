#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
int main()
{
    int n, q;
    cin >> n >> q;
    unordered_map<int, int> mp;
    while (q--)
    {
        int z, x;
        cin >> z >> x;
        vector<int> arr(n);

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