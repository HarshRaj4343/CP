#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int t;
    cin >> t;
    for (int i = 0; i < t; ++i)
    {
        int n, m, h, b, c;
        cin >> n >> m >> h;
        vector<int> arr(n);
        vector<int> og(n);
        for (int j = 0; j < n; ++j)
        {
            cin >> arr[j];
        }
        og = arr;
        for (int j = 0; j < m; ++j)
        {
            cin >> b >> c;
            arr[b - 1] = arr[b - 1] + c;
            if (arr[b - 1] > h);
            
        }
        for (auto it : arr)
        {
            cout << it << " ";
        }
        cout << endl;
    }
    return 0;
}