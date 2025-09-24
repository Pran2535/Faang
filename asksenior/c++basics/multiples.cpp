#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int a, b;
    cin >> a >> b;
    if (a % b == 0 || b % a == 0)
        cout << "Multiples" << endl;
    else
        cout << "No Multiples" << endl;
}