#include <iostream>
#include <vector>

using namespace std;
// brute
// void Union(int arr1[], int arr2[], int n, int m)
// {
//     set<int> st;
//     for (int i = 0; i < n; i++)
//     {
//         st.insert(arr1[i]);
//     }
//     for (int j = 0; j < m; j++)
//     {
//         st.insert(arr2[j]);
//     }
//     for (auto it : st)
//     {
//         cout << it << " ";
//     }
// }
// optimized
void Union(int arr1[], int arr2[], int n, int m)
{
    int i = 0;
    int j = 0;
    vector<int> UnionArr;
    while (i < n && j < m)
    {
        if (arr1[i] <= arr2[j])
        {
            if (UnionArr.size() == 0 || UnionArr.back() != arr1[i])
            {
                UnionArr.push_back(arr1[i]);
            }
            i++;
        }
        if (arr1[i] > arr2[j])
        {
            if (UnionArr.size() == 0 || UnionArr.back() != arr2[j])
            {
                UnionArr.push_back(arr2[j]);
            }
            j++;
        }
    }
    while (j < m)
    {
        if (UnionArr.size() == 0 || UnionArr.back() != arr2[j])
        {
            UnionArr.push_back(arr2[j]);
        }
        j++;
    }
    while (i < n)
    {

        if (UnionArr.size() == 0 || UnionArr.back() != arr1[i])
        {
            UnionArr.push_back(arr1[i]);
        }
        i++;
    }
    for (int i = 0; i < UnionArr.size(); i++)
    {
        cout << UnionArr[i] << " ";
    }
}
void intersection(int arr1[], int arr2[], int n1, int n2)
{
    int i = 0, j = 0;
    vector<int> IntersectedArray;
    while (i < n1 && j < n2)
    {
        if (arr1[i] < arr2[j])
        {
            i++;
        }
        else if (arr2[j] < arr1[i])
        {
            j++;
        }
        else
        {
            IntersectedArray.push_back(arr1[i]);
            i++;
            j++;
        }
    }
    cout << "Intersected Array :";
    for (int i = 0; i < IntersectedArray.size(); i++)
    {
        cout << IntersectedArray[i] << " ";
    }
}

int main()
{

    int n;
    cout << "enter the size of aray: ";
    cin >> n;
    int arr1[n] = {};
    for (int i = 0; i < n; i++)
    {
        cout << "enter element for index :" << i;
        cin >> arr1[i];
    }
    int m;
    cout << "enter the size of aray: ";
    cin >> m;
    int arr2[m] = {};
    for (int i = 0; i < m; i++)
    {
        cout << "enter element for index :" << i;
        cin >> arr2[i];
    }
    Union(arr1, arr2, n, m);
    intersection(arr1, arr2, n, m);
}
