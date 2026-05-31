#include <iostream>
#include <algorithm>
#include <climits>
using namespace std;
int main()
{
    int x;
    cin >> x;
    if (x <= 5)
        cout << 1;
    else
    {
        int mini = INT_MAX;
        for (int i = 1; i <= 5; i++)
        {
            int p = (x + i - 1) / i;
            if (p < mini)
                mini = p;
        }
        cout << mini;
    }
    return 0;
}
// we needed to do ceiling division...so that can be done by
// ceil(a / b) = (a + b - 1) / b