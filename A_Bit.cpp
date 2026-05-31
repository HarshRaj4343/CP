#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int x = 0;
    string s;
    vector<string> ls;
    for (int i = 0; i < n; i++)
    {
        cin >> s;
        ls.emplace_back(s);
    }
    for (auto it : ls)
    {
        if (it == "++X" || it == "X++")
            x++;
        else if (it == "--X" || it == "X--")
            x--;
        else
            break;
    }
    cout << x;
    return 0;
}