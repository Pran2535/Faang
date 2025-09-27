#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
int cnt = 0;
void c(int i, int n, vector<int> &arr, int sum, int curr_sum)
{
    if (i == n)
    {
        if (curr_sum == sum)
            cnt++;
        return;
    }
    curr_sum += arr[i];
    c(i + 1, n, arr, sum, curr_sum);
    curr_sum -= arr[i];
    c(i + 1, n, arr, sum, curr_sum);
}
int main()
{
    vector<int> arr = {1, 2, 1};
    int n = 3;
    int sum = 2;
    c(0, n, arr, sum, 0);
    cout << cnt << endl;
}