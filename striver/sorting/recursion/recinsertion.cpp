#include <iostream>
#include <vector>
using namespace std;
void insertionsort(int arr[], int i, int n)
{
    if (i == n)
    {
        return;
    }
    int j = i;
    while (j > 0 && arr[j] < arr[j - 1])
    {
        swap(arr[j], arr[j - 1]);
        j--;
    }
    insertionsort(arr, i + 1, n);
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
    insertionsort(arr, 0, n);
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}