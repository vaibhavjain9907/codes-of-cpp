#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << " enter size of array: ";
    cin >> n;
    int arr[n] = {0};
    for (int i = 0; i < n; i++)
    {
        cout << "enter the  value :";
        cin >> arr[i];
    }

    for (int i = 0; i < n; i++)
    {
        int mini = i;
        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[mini])
                mini = j;
        }
        swap(arr[mini], arr[i]);
    }
    cout << "sorted array : ";
    for (int i = 0; i < n; i++)
    {

        cout << arr[i] << " ";
    }
    return 0;
}