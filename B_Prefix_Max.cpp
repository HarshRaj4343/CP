#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int fxn(int arr[], int high, int low)
{
    int pivot = arr[low];
    int i = low;
    int j = high;
    while (i < j)
    {
        while (arr[i] <= pivot && i < high)
        {
            i++;
        }
        while (arr[j] > pivot && j >= low + 1)
        {
            j--;
        }
        if (i < j)
            swap(arr[i], arr[j]);
    }
    swap(arr[low], arr[j]);
    return j;
}
void quicksort(int arr[], int high, int low = 0)
{
    if (low < high)
    {
        int partitionidx = fxn(arr, high, low);
        quicksort(arr, partitionidx - 1, low);
        quicksort(arr, high, partitionidx + 1);
    }
}
int main()
{
    int t;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        int n;
        cin >> n;
        vector<int> arr(n);
        for (int j = 0; j < n; j++)
        {
            cin >> arr[j];
        }
        quicksort(arr.data(), n - 1);
        int max = arr[n - 1];
        cout << max * n << endl;
    }
    return 0;
}