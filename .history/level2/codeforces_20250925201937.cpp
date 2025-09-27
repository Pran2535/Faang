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
        vector<int> arr(n);
        int zero = 0, neg = 0;

        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            if (arr[i] == 0)
                zero++;
            else if (arr[i] == -1)
                neg++;
        }

        int ops = zero;

        if (neg % 2 != 0)
        {
            if (zero == 0)
            {
                ops += 2; // convert one -1 to 1 via -1 → 0 → 1
            }
        }

        cout << ops << endl;
    }

    return 0;
}
