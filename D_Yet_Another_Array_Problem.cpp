#include <iostream>
#include <vector>
using namespace std;
long long gcd(long long a, long long b) {
    return b == 0 ? a : gcd(b, a % b);
}
int main() {
    int t;
    cin >> t;
    while(t--){
        int n;
        long long g = 0;
        cin >>n;
        for (int i =0 ;i<n;i++){
            long long x;
            cin>>x;
            g = gcd(g,x);
        }
        if (g==1){
            cout<<2<<endl;
            continue;
        }
        for (long long x = 2; ; x++) {
            if (g % x != 0) {
                cout << x << '\n';
                break;
            }
        }
    }
}