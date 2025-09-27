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
        int k;
        cin >> k;
        vector<int> arr(k);
        for (int i = 0; i < k; i++)
        {
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());
        int min_diff = INT_MAX;
        int j = 1;
        for (int i = 0; i < k - 1; i += 2, j += 2)
        {
            min_diff = min(min_diff, arr[j] - arr[i]);
        }
        cout << min_diff << endl;
    }
}