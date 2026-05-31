#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    auto it = find(arr.begin(), arr.end(), 1);
    if (it != arr.end())
        cout << "HARD";
    else
        cout << "EASY";
    return 0;
}