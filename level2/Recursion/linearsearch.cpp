#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
bool linear(vector<int> arr, int target, int i)
{
    if (i == arr.size())
    {
        return false;
    }
    if (arr[i] == target)
    {
        return true;
    }
    return linear(arr, target, i + 1);
}
int main()
{
    vector<int> arr = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int target;
    cin >> target;
    cout << linear(arr, target, 0) << endl;
}