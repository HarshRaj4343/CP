#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;

string solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    
    // Create a mapping from value to its rank (position in sorted order)
    vector<int> sorted_a = a;
    sort(sorted_a.begin(), sorted_a.end());
    
    map<int, int> rank;
    for (int i = 0; i < n; i++) {
        rank[sorted_a[i]] = i;
    }
    
    // Check if position parity matches rank parity for all cards
    for (int i = 0; i < n; i++) {
        if (i % 2 != rank[a[i]] % 2) {
            return "NO";
        }
    }
    
    return "YES";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    
    while (t--) {
        cout << solve() << "\n";
    }
    
    return 0;
}