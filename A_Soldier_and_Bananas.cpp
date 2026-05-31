#include <iostream>
using namespace std;
int main()
{
    int k, n, w, x;
    int sum = 0;
    cin >> k >> n >> w;
    for (int i = 1; i <= w; i++)
    {
        x = i * k;
        sum += x;
    }
    if (sum <= n)
        cout << 0;
    else cout << sum - n;
    return 0;
}