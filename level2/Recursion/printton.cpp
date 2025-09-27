#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
void print(int i, int n)
{
    if (i == n)
    {
        cout << n << endl;
        return;
    }
    cout << i << endl;
    print(i + 1, n);
}
int main()
{
    int n;
    cin >> n;
    print(1, n);
}