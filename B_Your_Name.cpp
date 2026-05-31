#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int q;
    cin >> q;
    while (q--)
    {
        int n;
        cin >> n;
        string s, t;
        cin >> s >> t;
        string p, q;
        sort(s.begin(), s.end());
        sort(t.begin(), t.end());
        if (s == t)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}