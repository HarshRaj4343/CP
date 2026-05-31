#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
bool isPrime(int x)
{
    if (x < 2)
        return false;
    for (int i = 2; i * i <= x; i++)
    {
        if (x % i == 0)
            return false;
    }
    return true;
}

int main()
{
    int n, m;
    cin >> n >> m;
    vector<int> arr;
    for (int i = 2; i <= m; i++)
    {
        if (isPrime(i))
        {
            arr.emplace_back(i);
        }
    }
    auto it = find(arr.begin(), arr.end(), n);
    if (it != arr.end())
    {
        int index = distance(arr.begin(), it);
        if (arr[index + 1] == m)
            cout << "YES";
        else
            cout << "NO";
    }
    return 0;
}

// distance is used to calculate index while using find() fxn