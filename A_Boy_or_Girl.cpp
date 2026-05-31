#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    string s;
    cin >> s;
    vector<char> distinct;
    for (char ch : s)
    {
        char target = ch;
        if (find(distinct.begin(), distinct.end(), target) == distinct.end())
        {
            distinct.emplace_back(ch);
        }
    }
    if (distinct.size() % 2 == 0)
    {
        cout << "CHAT WITH HER!";
    }
    else
    {
        cout << "IGNORE HIM!";
    }
    return 0;
}