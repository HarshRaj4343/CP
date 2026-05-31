#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    string s;
    vector <string> ls;
    cin >> n;
    for (int i=0;i<n;i++){
        cin>>s;
        if (s.length()>10){
            string part = s.substr(1,s.length()-2);
            string x = to_string(part.length());
            s = s[0] + x + s[s.length()-1];
            ls.emplace_back(s);
        }
        else {
            ls.emplace_back(s);
        }
    }
    for (auto it : ls){
        cout<<it<<endl;
    }
    return 0;
}