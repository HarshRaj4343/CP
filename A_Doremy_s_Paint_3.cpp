#include <iostream>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--){
        int n;
        cin >> n;
        int arr[n];
        for (int i = 0 ; i < n ; i++){
            cin >> arr[i];
        }
        bool ok = true;
        // i.e : bi = bi+2
        
        if (ok==true) cout << "Yes";
        else cout<<"No";
    }
    return 0;
}