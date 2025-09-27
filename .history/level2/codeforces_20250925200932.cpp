#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    while (n--)
    {
        int a;
        cin >> a;
        vector<int> v(a);
        int c1 = 0, c2 = 0, c3 = 0;
        for (int i = 0; i < a; i++)
        {
            cin >> v[i];
            if (v[i] == 1)
                c1++;
            else if (v[i] == 2)
                c2++;
            else
                c3++;
        }
        if (c1 % 2 == 0)
        {
            if (c3 != 0)
            {
                cout << 0 << endl;
            }
            else
            {
                cout << 1 << endl;
            }
        }
        else
        {
            if (c3 > 0)
            {
                cout << 1 << endl;
            }
            else
            {
                cout << 2 << endl;
            }
        }
    }
}
