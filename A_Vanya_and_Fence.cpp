#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n, h;
    cin >> n >> h;
    vector<int> arr(n);
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] > h)
        {
            count = count + 2;
        }
        else
        {
            count++;
        }
    }
    cout << count;
    return 0;
}