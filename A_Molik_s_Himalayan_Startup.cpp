#include <iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for (int i=0;i<t;i++){
        int n;
        cin>>n;
        int minimum,maximum;
        if (n%2==0 && n>=2) {
            minimum = n/2;
            maximum = n/2;
            cout<<minimum<<" "<<maximum<<endl;
        }
        else if (n==1) {
            minimum = 1;
            maximum = 1;
            cout<<minimum<<" "<<maximum<<endl;
        }
        else {
            minimum = n/2;
            maximum = n - minimum;
            cout<<minimum<<" "<<maximum<<endl;
        }
    }
    return 0;
}