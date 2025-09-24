#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int main()
{
    int Q;
    cin >> Q;
    string S;
    cin >> S;

    string Key = "PgEfTYaWGHjDAmxQqFLRpCJBownyUKZXkbvzIdshurMilNSVOtec#@_!=.+-*/";
    string Original = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";

    unordered_map<char, char> mp;

    if (Q == 1)
    {
        // Encryption: Original -> Key
        for (int i = 0; i < Original.size(); i++)
        {
            mp[Original[i]] = Key[i];
        }
    }
    else
    {
        // Decryption: Key -> Original
        for (int i = 0; i < Key.size(); i++)
        {
            mp[Key[i]] = Original[i];
        }
    }

    string result = "";
    for (char c : S)
    {
        result += mp[c]; // map each character
    }

    cout << result << endl;
    return 0;
}
