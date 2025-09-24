#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
bool prime(int n)
{
    if (n <= 1)
        return false;
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
            return false;
    }
    return true;
}
int main()
{
    int n;
    cin >> n;
    for (int i = 2; i <= n; i++)
    {
        if (prime(i))
        {
            cout << i << endl;
        }
    }
}