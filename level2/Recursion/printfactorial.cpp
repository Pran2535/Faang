#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
int fact(int n)
{
    if (n <= 1)
    {
        return 1;
    }
    return n * fact(n - 1);
}
int main()
{
    int n;
    cin >> n;
    cout << fact(n) << endl;
}