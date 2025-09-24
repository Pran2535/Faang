#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
int main()
{
    int n;
    cin >> n;
    while (n--)
    {
        int x;
        cin >> x;
        vector<int> arr(x);
        for (int i = 0; i < x; i++)
        {
            cin >> arr[i];
        }
        for (int i = 0; i < x; i++)
        {
            cout << arr[i] << " ";
        }

        for (int i = 0; i < x; i++)
        {
            int ans = INT_MIN;

            for (int j = i; j < x; j++)
            {

                for (int k = i; k <= j; k++)
                {
                    ans = max(ans, arr[k]);
                }
            }
            cout << ans << " ";
        }
    }
}