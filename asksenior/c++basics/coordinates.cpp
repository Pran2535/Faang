#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    double x, y;
    cin >> x >> y;
    if (x > 0 && y > 0)
        cout << "Q1" << endl;
    else if (x < 0 && y > 0)
        cout << "Q2" << endl;
    else if (x < 0 && y < 0)
        cout << "Q3" << endl;
    else if (x > 0 && y < 0)
        cout << "Q4" << endl;
    else if (x == 0 && y != 0)
        cout << "Eixo Y" << endl;
    else if (y == 0 && x != 0)
        cout << "Eixo X" << endl;
    else
        cout << "Origem" << endl;
}