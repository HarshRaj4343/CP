#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;
int main()
{
    long long t;
    cin >> t;
    for (long long i = 0; i < t; i++)
    {
        long long n, X;
        cin >> n >> X;
        unordered_map<long long, vector<long long>> umap; // element, index
        vector<long long> arr(n);
        for (long long j = 0; j < n; j++)
        {
            cin >> arr[j];
            umap[arr[j]].push_back(j);
        }
        sort(arr.begin(), arr.end());
        long long target = 0;
        long long cnt = 0;
        for (auto pt : arr)
        {
            if (target > X)
                break;
            else
            {
                target += pt;
                cnt += 1;
            }
        }
        cout << cnt << "\n";
        for (auto it : umap)
        {
            for (auto i : it.second)
            {
                cout << i + 1 << " ";
            }
        }
    }
    return 0;
}