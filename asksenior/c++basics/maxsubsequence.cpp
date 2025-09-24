#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    string s;
    cin >> s;

    char last = '\0'; // initially no last character
    int count = 0;

    for (char c : s)
    {
        if (c != last)
        {
            count++;
            last = c;
        }
    }

    cout << count << endl;
    return 0;
}
