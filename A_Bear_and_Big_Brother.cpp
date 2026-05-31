#include <iostream>
using namespace std;
int main()
{
    int a, b;
    cin >> a >> b;
    // guaranteed that a<=b
    // After every year, a--->3a & b--->2b
    // let that no. of years be x
    int x = 0;
    while (true)
    {
        x += 1;
        a = a * 3;
        b = b * 2;
        if (a > b)
            break;
    }
    cout << x;
    return 0;
}