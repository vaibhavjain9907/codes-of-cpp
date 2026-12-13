#include <iostream>
#include <vector>
using namespace std;
void bubblesort(int arr[], int n)
{
    bool didswap = 0;
    if (n == 1)
    {
        return;
    }
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > arr[i + 1])
        {
            swap(arr[i], arr[i + 1]);
            didswap = 1;
        }
    }
    if (didswap = 0)
    {
        return;
    }
    bubblesort(arr, n - 1);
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
    bubblesort(arr, n);
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}