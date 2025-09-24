#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
int main()
{
    string s;
    getline(cin, s);
    int count = 0;
    int l = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == ' ' && l == 0)
        {
            continue;
        }
        else if (s[i] == ' ' && l == 1)
        {
            count++;
            l = 0;
        }
        else if (s[i] >= 'a' && s[i] <= 'z' || s[i] >= 'A' && s[i] <= 'Z')
        {
            l = 1;
        }
    }
    if (l == 1)
        count++;
    cout << count << endl;
}