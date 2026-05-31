#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    // r , g , b
    string s;
    cin >> s;
    int count = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == s[i + 1])
            count++;
    }
    cout << count;
    return 0;
}