#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "enter the size of aray: ";
    cin >> n;
    int arr[n] = {};
    for (int i = 0; i < n; i++)
    {
        cout << "enter element for index :" << i;
        cin >> arr[i];
    }
    int largest = arr[0], scndlargest = INT_MIN;
    for (int i = 1; i < n; i++)
    {
        if (arr[i] > largest)
        {
            scndlargest = largest;
            largest = arr[i];
        }
        else if (arr[i] < largest && arr[i] > scndlargest)
        {
            scndlargest = arr[i];
        }
    }
    cout << scndlargest;
    return 0;
}