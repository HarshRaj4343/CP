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
        vector<int> arr(7);
        for (int i = 0; i < 7; i++)
        {
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());
        int total_error = 0;
        for (int i = 0; i < 7; i++)
        {
            total_error += arr[i];
        }

        int fx = 2 * arr[6] - total_error;
        cout << fx << endl;
    }
    return 0;
}