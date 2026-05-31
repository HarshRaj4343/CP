#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--){
        int a,b,n;
        cin >> a >> b >> n;
        int m = n;
        int k = a / b;   // floor(a / b)
        cout << max(1, n - k) << endl;
    }
    return 0;
}