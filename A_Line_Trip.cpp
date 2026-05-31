#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int t;
    cin >> t;

    for (int i = 0; i < t; i++)
    {
        int n, x;
        cin >> n >> x;

        vector<int> fuel_stations;
        for (int j = 0; j < n; j++)
        {
            int k;
            cin >> k;
            fuel_stations.emplace_back(k);
        }

        int maxi = fuel_stations[0]; // distance from 0 to first station

        // distances between consecutive stations
        for (int j = 1; j < n; j++)
        {
            maxi = max(maxi, fuel_stations[j] - fuel_stations[j - 1]);
        }

        // special case: last station to x and back
        maxi = max(maxi, 2 * (x - fuel_stations[n - 1]));

        cout << maxi << endl;
    }

    return 0;
}