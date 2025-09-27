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
        int k, a;
        cin >> k >> a;
        vector<int> arr(k);
        for (int i = 0; i < k; i++)
        {
            cin >> arr[i];
        }
        int op = 0;
        for (int i = 0; i < k; i++)
        {
            if (arr[i] == a)
            {
                op++;
            }
        }
        cout << op << endl;
    }
}