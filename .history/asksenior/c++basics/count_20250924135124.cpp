#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

// Keep pass-by-reference to avoid copying vector each time
bool valid(vector<int> arr)
{
    for (int i = 0; i < arr.size() - 1; i++)
    {
        if (arr[i] > arr[i + 1])
        {
            return false;
        }
    }
    return true;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }

        int count = 0;
        vector<vector<int>> ans;

        // Generating all subarrays
        for (int i = 0; i < n; i++)
        {
            vector<int> temp;
            for (int j = i; j < n; j++)
            {
                temp.push_back(arr[j]);
                ans.push_back(temp); // push current subarray
            }
        }

        // Count all valid non-decreasing subarrays
        for (auto it : ans)
        {
            if (valid(it))
            {
                count++;
            }
        }

        cout << count << endl;
    }
}
