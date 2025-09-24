#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

// Function to check if subarray is non-decreasing
bool valid(const vector<int> &arr)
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

        // Generate all subarrays
        for (int i = 0; i < n; i++)
        {
            vector<int> temp;
            for (int j = i; j < n; j++)
            {
                temp.push_back(arr[j]);
                if (valid(temp))
                {
                    count++;
                }
            }
        }

        cout << count << endl;
    }
    return 0;
}
