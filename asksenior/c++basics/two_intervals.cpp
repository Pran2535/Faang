#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int l1, r1, l2, r2;
    cin >> l1 >> r1 >> l2 >> r2;
    int left = max(l1, l2);
    int right = min(r1, r2);
    if (left <= right)
        cout << left << " " << right << endl;
    else
        cout << -1 << endl;
}