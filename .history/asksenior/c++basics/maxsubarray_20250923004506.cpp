#include <bits/stdc++.h>
using namespace std;

int main()
{
    int T;
    cin >> T; // Number of test cases

    while (T--)
    {
        int N;
        cin >> N;
        vector<int> A(N);

        for (int i = 0; i < N; ++i)
        {
            cin >> A[i];
        }

        vector<int> results;

        // Generate all subarrays
        for (int i = 0; i < N; ++i)
        {
            for (int j = i; j < N; ++j)
            {
                int maxVal = INT_MIN;
                for (int k = i; k <= j; ++k)
                {
                    maxVal = max(maxVal, A[k]);
                }
                results.push_back(maxVal);
            }
        }

        // Output all max values
        for (int val : results)
        {
            cout << val << " ";
        }
        cout << endl;
    }

    return 0;
}
