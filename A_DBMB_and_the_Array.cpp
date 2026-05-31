#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, s, x;
        cin >> n >> s >> x;
        int arr[n];
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        // he only likes those arrays whose sum of the elements equals s.
        // choose an index i and add x to ai.
        int total = 0;
        for (int i = 0; i < n; i++)
        {
            total += arr[i];
        }
        if (total <= s)
        {
            if (total == s)
            {
                cout << "YES" << endl;
            }
            else if ((s - total) % x == 0)
            {
                cout << "YES" << endl;
            }
            else
            {
                cout << "NO" << endl;
            }
        }
        else
            cout << "NO" << endl;
    }
    return 0;
}