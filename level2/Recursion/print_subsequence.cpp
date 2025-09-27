#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
vector<vector<int>> ans;
void fidnd(int i, int n, vector<int> &arr, vector<int> subsequence)
{
    if (i == n)
    {
        ans.push_back(subsequence);
        return;
    }
    subsequence.push_back(arr[i]);
    fidnd(i + 1, n, arr, subsequence);
    subsequence.pop_back();
    fidnd(i + 1, n, arr, subsequence);
}

int main()
{
    vector<int> arr = {2, 3, 7};
    int n = 3;
    vector<int> subsequence;
    fidnd(0, n, arr, subsequence);
    for (auto x : ans)
    {
        for (auto y : x)
        {
            cout << y << " ";
        }
        cout << endl;
    }
}