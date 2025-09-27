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
        int min_diff = INT_MIN;
        int i = 0;
        int j = i + 1;
        while (j < k)
        {
            min_diff = max(min_diff, arr[j] - arr[i]);
            i += 2;
            j += 2;
        }
        cout << min_diff << endl;
    }
}