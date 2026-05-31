#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    int n;
    cin >> n;
    double arr[n];
    for (int i = 0 ; i < n ; i++){
        cin >> arr[i];
    }
    double sums = 0;
    for (int i = 0 ; i < n ; i++){
        sums += arr[i];
    }
    // REMEMBER FOR PRECISION!
    cout << fixed << setprecision(12) << sums / n;
    return 0;
}