#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int result = 0;
    for (int i = 0; i < n; i++)
    {
        int arr[2];
        cin >> arr[0] >> arr[1];
        // hostel has n rooms in total.
        // at the moment, 1st room has p1 ppl living in the room and so on
        // room capacity (diff. for each room) == qi
        if (arr[1] - arr[0] >= 2)
            result++;
    }
    cout << result;
    return 0;
}