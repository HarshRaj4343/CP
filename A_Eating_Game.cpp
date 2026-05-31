#include <vector>
#include <iostream>
using namespace std;

int gcd(int a, int b){
    if (b==0) return a;
    return gcd(b,a%b);
}
int main() {
    int t;
    cin >> t;
    while (t--){
        int n;
        cin >> n;
        vector <int> arr(n);
        for (int i = 0; i < n ; i++){
            int x;
            cin >> x;
            arr[i] = x;
        }
        int total = 0;
        for (int i = 0 ; i < n ; i++){
            total += arr[i];
        }
        int r = total % n;
        cout << n / (gcd(n,r)) << endl;
    }


    return 0;
}

