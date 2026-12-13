#include <iostream>
#include <vector>
using namespace std;
int partition(int arr[], int low, int high)
{
    int pivot = arr[low];
    int i = low;
    int j = high;

    while (i < j)
    {
        while (arr[i] <= pivot && i <= high - 1)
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
void quiicksort(int arr[], int low, int high)
{
    if (low < high)
    {
        int pIdx = partition(arr, low, high);
        quiicksort(arr, low, pIdx - 1);
        quiicksort(arr, pIdx + 1, high);
    }
}
int main()
{
    int n;
    cout << "enter size of array";
    cin >> n;
    int arr[n] = {};
    for (int i = 0; i < n; i++)
    {
        cout << "enter element for index :" << i << endl;
        cin >> arr[i];
    }
    quiicksort(arr, 0, n - 1);
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}