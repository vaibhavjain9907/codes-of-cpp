#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "operations :";
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cout << "value of arr" << i << ":";
        cin >> arr[i];
    }
    int hash[100] = {0};
    for (int i = 0; i < n; i++)
    {
        hash[arr[i]] += 1;
    }
    int q;
    cin >> q;
    while (q--)
    {
        cout << "operations ";
        int number;
        cin >> number;
        cout << "hash" << hash[number] << endl;
    }
    return 0;
}