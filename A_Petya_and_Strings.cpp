#include <iostream>
#include <algorithm>
#include <string>
#include <cctype>
using namespace std;
int main() {
    string a, b;
    cin >> a >> b;
    for (char &it1: a){
        it1 = tolower(it1);
    }
    for (char &it2: b){
        it2 = tolower(it2);
    }
    // Guarantee both strings are of the same length
    // Consists of both uppercase and lowercase Latin letters
    if (a==b) cout<<0;
    else if (a<b) cout<<-1;
    // Note that the comparison is lexicographical automatically and we don't need to implement it ourselves.

    else cout<<1;
    return 0;
}
