#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n, k, score;
    cin >> n >> k;
    vector<int> ans;
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> score;
        ans.emplace_back(score);
    }
    for (auto it : ans)
    {
        if (it >= ans[k - 1] && it > 0)
            count++;
    }
    cout << count;
    return 0;
}