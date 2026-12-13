#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;
int que1(int n)
{
    int count = 0;

    // count digit of a number
    while (n > 0)
    {
        int lastdigit = n % 10;
        n = n / 10;

        count++;
    }
    cout << count;
    return count;
}
vector<int> que2(int n)
{
    vector<int> rev;
    // reverse of number
    while (n > 0)
    {
        int last_digit = n % 10;
        n = n / 10;

        rev.push_back(last_digit);
    }
    return rev;
}
void que3(int n)
{
    int revnum = 0;
    int dup = n;
    while (n > 0)
    {
        int id = n % 10;
        revnum = (revnum * 10) + id;
        n = n / 10;
    }
    if (dup == revnum)
        cout << "true";
    else
        cout << "false";
}
void que4(int n)
{
    int sum = 0;
    int dup = n;
    // Armstrong number
    int count = 0;
    int temp = n;
    while (temp > 0)
    {
        temp = temp / 10;
        count++;
    }
    while (n > 0)
    {

        int last_digit = n % 10;
        sum = sum + pow(last_digit, count);
        n = n / 10;
    }
    if (dup == sum)
        cout << "true";
    else
        cout << "false";
}
void que5(int n)
{
    vector<int> ls;
    for (int i = 1; i <= sqrt(n); i++)
    {
        if (n % i == 0)
        {
            ls.push_back(i);
            if ((n / i) != i)
            {
                ls.push_back(n / i);
            }
        }
    }
    sort(ls.begin(), ls.end());
    for (auto it : ls)
        cout << it << " ";
}
void que6(int n)
{
    // prime number
    int count = 0;
    for (int i = 1; i < sqrt(n); i++)
    {
        if (n % i == 0)
        {
            count++;
            if ((n / i) != i)
            {
                count++;
            }
        }
    }
    if (count == 2)
    {
        cout << "true";
    }
    else
    {
        cout << "false";
    }
}
void que7(int a, int b)
{
    // gcd using optimized euclidean
    int gcd = 0;
    while (a > 0 && b > 0)
    {
        if (a > b)
        {
            a = a % b;
        }
        else
        {
            b = b % a;
        }
        if (a == 0)
        {
            gcd = b;
        }
        else
        {
            gcd = a;
        }
    }
    cout << gcd;
}

int main()
{
    int a, b;
    cout << " enter n :";
    cin >> a >> b;

    que7(a, b);
    return 0;
    // vector<int> ans = que2(n);

    // cout << "Reversed digits: ";
    // for (int i = 0; i < ans.size(); i++)
    // {
    //     cout << ans[i] << " ";
    // }

    return 0;
}