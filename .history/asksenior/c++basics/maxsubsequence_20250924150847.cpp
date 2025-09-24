#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
bool valid(string s)
{
    for (int i = 0; i < s.size() - 1; i++)
    {
        if (s[i] == s[i + 1])
        {
            return false;
        }
    }
    return true;
}
int main()
{
    int n;
    cin >> n;
    string s;
    cin >> s;
    vector<string> pt;
    for (int i = 0; i < n; i++)
    {
        string temp = "";
        for (int j = i; j < n; j++)
        {
            temp += s[j];
            pt.push_back(temp);
        }
    }
    int count = 0;
    for (auto it : pt)
    {
        if (valid(it))
        {
            count = max(count, (int)it.size());
        }
    }
    cout << count << endl;
}