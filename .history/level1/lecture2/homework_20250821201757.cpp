#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long

int main()
{
    int n;
    cin >> n;
    while (n--)
    {
        int t;
        cin >> t;
        string a;
        cin >> a;
        int m;
        cin >> m;
        string b, c;
        cin >> b >> c;

        deque<char> dq(a.begin(), a.end());

        for (int i = 0; i < c.size(); i++)
        {
            if (c[i] == 'D')
            {
                dq.push_back(b[i]);
            }
            else
            {
                dq.push_front(b[i]);
            }
        }

        // Convert deque back to string and print
        for (char ch : dq)
        {
            cout << ch;
        }
        cout << endl;
    }
    return 0;
}
