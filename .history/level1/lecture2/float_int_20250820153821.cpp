#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
int main()
{
    long double n;
    cin >> n;
    if (ceil(n) == floor(n))
    {
        cout << "int " << n << endl;
    }
    else
    {
        cout << "float " << floor(n) << " " << n - floor(n) << endl;
    }
}