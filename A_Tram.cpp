#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int total = 0;
    int min_capacity = 0;
    for (int i = 0; i < n; i++)
    {
        int a, b;
        cin >> a >> b;

        // a --> exit , b --> enter
        // initially 1st stop --> zero
        // finally all passengers exit
        total = total - a + b;
        min_capacity = max(min_capacity, total);
    }
    cout << min_capacity;
    return 0;
}