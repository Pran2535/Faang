#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    int c1, c2, c3, c4;
    c1 = c2 = c3 = c4 = 0;

    while (n--)
    {
        int x;
        cin >> x;
        if (x % 2 == 0)
        {
            c1++;
            if (x > 0)
                c3++;
            else if (x < 0)
                c4++;
        }
        else
        {
            c2++;
            if (x > 0)
                c3++;
            else if (x < 0)
                c4++;
        }
    }
    cout << "Even: " << c1 << endl;
    cout << "Odd: " << c2 << endl;
    cout << "Positive: " << c3 << endl;
    cout << "Negative: " << c4 << endl;
}