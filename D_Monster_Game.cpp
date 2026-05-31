#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

long long score_cal(long long a, long long b)
{
    return a * b;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        vector<int> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];

        vector<int> b(n);
        for (int i = 0; i < n; i++)
            cin >> b[i];

        sort(a.begin(), a.end());

        vector<long long> prefix_b(n);
        prefix_b[0] = b[0];
        for (int i = 1; i < n; i++)
            prefix_b[i] = prefix_b[i - 1] + b[i];

        long long ans = 0;

        for (int i = 0; i < n; i++)
        {
            int difficulty = a[i];

            int accepted = n - i;

            int k = lower_bound(prefix_b.begin(), prefix_b.end(), accepted) - prefix_b.begin() + 1;

            long long score = score_cal(k, difficulty);
            ans = max(ans, score);
        }

        cout << ans << endl;
    }
    return 0;
}