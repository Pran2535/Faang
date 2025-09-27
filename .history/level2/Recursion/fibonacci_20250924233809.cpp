#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
int arr[100];
int fibo(int n)
{
    if (n <= 1)
    {
        return n;
    }
    if (arr[n] != 0)
    {
        return arr[n];
    }
    return arr[n] = fibo(n - 1) + fibo(n - 2);
}
int main()
{
    int n;
    cin >> n;
    cout << fibo(n) << endl;
}