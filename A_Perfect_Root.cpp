#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int t;
    cin >> t;
    int n;
    vector<vector<int>> ans;
    for (int i = 0; i < t; i++)
    {
        cin >> n;
        vector<int> arr;
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= i * i; j++)
            {
                if (j == i * i)
                {
                    arr.emplace_back(i);
                }
            }
        }
        ans.emplace_back(arr);
    }
    for (auto it : ans)
    {
        for (auto jt : it)
        {
            cout << jt << " ";
        }
        cout << endl;
    }
    return 0;
}