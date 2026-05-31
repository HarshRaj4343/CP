#include <iostream>
#include <vector>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--){
        int n;
        cin >> n;
        vector <int> arr(n);
        for (int i = 0 ; i<n ; i++){
            cin>>arr[i];
        }
        vector <vector<int>> ans;
        for (int i = 0 ; i<n ; i++){
            for (int j = 0 ; j<n ; j++) {
                if ((arr[i]%2) != (arr[j]%2)){
                    swap(arr[i],arr[j]);
                    ans.emplace_back(arr);
                }
                else {
                    for (auto it : arr) {
                        cout << it << " ";
                    }
                    cout<<endl;
                }
            }
        }
        sort(ans.begin(),ans.end());
    
        for (int i = 0 ; i<ans[0].size() ; i++){
            cout << ans[0][i] << " " ;
        }
        cout<<endl;
    }
    return 0;
}