#include <iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int x;
        cin >> x;
        // y strictly belongs to -67 to 67
        if (x > -67 && x < 67)
        {
            cout << x + 1 << endl;
        }
        else if (x >= 67)
        {
            cout << x << endl;
        }
        else
        {
            cout << x << endl;
        }
    }
    return 0;
}