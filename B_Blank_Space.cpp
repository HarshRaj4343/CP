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
        int n;
        cin >> n;
        vector<int> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        // finding the length of longest blank space
        int count = 0;
        int result = 0;
        for (int i = 0; i < n; i++)
        {
            if (arr[i] == 0)
            {
                count++;
                result = max(result, count);
                if (arr[i + 1] == 1)
                    count = 0;
            }
        }
        cout << result << endl;
    }
    return 0;
}