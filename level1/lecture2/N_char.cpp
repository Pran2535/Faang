#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
int main()
{
    char c;
    cin >> c;
    if (c >= 'a' && c <= 'z')
    {
        cout << (char)(c - 32) << endl;
    }
    else
    {
        cout << (char)(c + 32) << endl;
    }
}