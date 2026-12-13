// #include <iostream>
// using namespace std;
// int f(int i, int sum)
// {

//     if (i < 1)
//     {
//         cout << sum;
//         return 0;
//     }
//     f(i - 1, sum + i);
// }
// int main()
// {
//     int n;
//     cin >> n;
//     f(n, 0);
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int sum(int n)
// {
//     if (n == 0)
//     {
//         return 0;
//     }
//     return n + sum(n - 1);
// }
// int main()
// {
//     int n;
//     cin >> n;
//     cout << sum(n);
//     return 0;
// }
#include <iostream>
using namespace std;
// int mul(int n)
// {
//     if (n == 0)
//     {
//         return 1;
//     }
//     return n * mul(n - 1);
// }
// int main()
// {
//     int n;
//     cin >> n;
//     cout << mul(n);
//     return 0;
// }
// using two pointers
// void reversearray(int arr[], int l, int r)
// {
//     if (l >= r)
//     {
//         return;
//     }
//     swap(arr[l], arr[r]);
//     reversearray(arr, l + 1, r - 1);
// }

void reversearray(int arr[], int i, int n)
{
    if (i >= n / 2)
    {
        return;
    }
    swap(arr[i], arr[n - i - 1]);
    reversearray(arr, i + 1, n);
}
int main()
{
    int r;
    cout << "enter aize: ";
    cin >> r;
    int arr[r] = {};
    for (int i = 0; i < r; i++)
    {
        cin >> arr[i];
    }
    reversearray(arr, 0, r);

    for (int i = 0; i < r; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}
