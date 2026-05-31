#include <iostream>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int count = 0;
        for (int i = 0 ; i < n ; i++){    
            int arr[2];
            cin >> arr[0] >> arr[1];
            if (arr[0]==1 && arr[1]==-1){
                count++;
            }
        }
        if (count % 2 == 1) cout<<"Alice"<<endl;
        else cout << "Draw" <<endl;
    }
    return 0;
}