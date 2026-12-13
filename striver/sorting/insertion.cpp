#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "enter size of array :";
    cin >> n;
    int arr[n]{};
    for (int i = 0; i < n; i++)
    {
        cout << "enter elements: ";
        cin >> arr[i];
    }
    for (int i = 1; i < n; i++)
    {
        int j = i;
        while (j > 0 && arr[j - 1] > arr[j])
        {
            swap(arr[j - 1], arr[j]);
            j--;
        }
    }
    cout << "sorted array " << endl;
    for (int i = 0; i < n; i++)
    {

        cout << arr[i] << " ";
    }
    return 0;
}
