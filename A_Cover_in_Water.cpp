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
        string s;
        cin >> s;

        bool found_triple = false;
        int total_dots = 0;

        for (int j = 0; j < n; j++)
        {
            if (s[j] == '.')
            {
                total_dots++;
                if (j + 2 < n && s[j + 1] == '.' && s[j + 2] == '.')
                {
                    found_triple = true;
                }
            }
        }

        if (found_triple)
        {
            cout << 2 << endl;
        }
        else
        {
            cout << total_dots << endl;
        }
    }
    return 0;
}