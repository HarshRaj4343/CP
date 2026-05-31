#include <iostream>
#include <string>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        int num = stoi(s);
        // stoi,stol,stoll are all used to type cast a string into a number.
        if (s[0] + s[1] + s[2] == s[3] + s[4] + s[5])
            cout << "Yes" << endl;
        else
            cout << "No" << endl;
    }
    return 0;
}