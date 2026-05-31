#include <iostream>
#include <algorithm>
using namespace std;
int main() {
    int a[5][5];
    for (int i = 0; i < 5; i++){
        for (int j = 0; j < 5; j++){
            cin >> a[i][j];
        }
    }
    // Manhattan Distance = |r-3| + |c-3| (3,3) is the centre
    int r = -1;
    int c = -1;
    for (int i = 0; i < 5; i++){
        for (int j = 0; j < 5; j++){
            if (a[i][j]==1) {
                r = i;
                c = j;
                break;
            }
        }
    }
    cout<<abs(r-2)+abs(c-2);
    return 0;
}