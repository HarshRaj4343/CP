#include <iostream>
#include <string>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        string s = to_string(n);
        int sum = (s[0] - '0') + (s[1] - '0');
        cout << sum << endl;
    }
    return 0;
}


// a good observation it is !