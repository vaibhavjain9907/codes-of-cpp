#include <iostream>
using namespace std;
void print3(int n)

{
    for (int i = 0; i < n; i++)
    {
        for (int j = 1; j <= i + 1; j++)
        {
            cout << j;
        }
        cout << endl;
    }
}
void print4(int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << i;
        }
        cout << endl;
    }
}
void print5(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = n; j > i; j--)
        {
            cout << "*";
        }
        cout << endl;
    }
}

void print6(int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j;
        }
        cout << endl;
    }
}

void print7(int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j < n - i; j++)
        {
            cout << " ";
        }
        for (int k = 1; k <= i * 2 - 1; k++)
        {
            cout << "*";
        }
        cout << endl;
    }
}

void print8(int n)
{
    for (int i = 1; i <= n; i++)
    {

        for (int k = 1; k <= i - 1; k++)
        {
            cout << " ";
        }
        for (int j = 1; j <= 2 * (n - i) + 1; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
}
void print9(int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j < n - i; j++)
        {
            cout << " ";
        }
        for (int k = 1; k <= i * 2 - 1; k++)
        {
            cout << "*";
        }
        cout << endl;
    }
    for (int i = 1; i <= n; i++)
    {

        for (int k = 1; k <= i - 1; k++)
        {
            cout << " ";
        }
        for (int j = 1; j <= 2 * (n - i) + 1; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
}

void print10(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 1; j < n - i + 1; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
}
void print11(int n)
{
    int start = 1;
    for (int i = 0; i < n; i++)
    {
        if (i % 2 == 0)
            start = 1;
        else
            start = 0;
        for (int j = 0; j <= i; j++)
        {
            cout << start;
            start = 1 - start;
        }

        cout << endl;
    }
}
void print12(int n)
{
    int space = 2 * n - 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j;
        }
        for (int k = 1; k <= space; k++)
        {
            cout << " ";
        }
        for (int l = i; l >= 1; l--)
        {
            cout << l;
        }
        cout << endl;
        space -= 2;
    }
}
void print13(int n)
{
    int counnt = 1;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << counnt << " ";
            counnt++;
        }
        cout << endl;
    }
}
void print14(int n)
{

    for (int i = 0; i < n; i++)
    {
        int ch = 65;
        for (int j = 0; j <= i; j++)
        {
            cout << char(ch);
            ch++;
        }
        cout << endl;
    }
}

void print15(int n)
{
    for (int i = 0; i < n; i++)
    {
        int ch = 65;
        for (int j = n; j > i; j--)
        {
            cout << char(ch);
            ch++;
        }
        cout << endl;
    }
}

void print16(int n)
{
    int ch = 65;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << char(ch);
        }
        ch++;
        cout << endl;
    }
}
void print17(int n)
{
    for (int i = 0; i <= n; i++)
    {

        for (int j = 1; j <= n - i + 1; j++)
        {
            cout << " ";
        }
        int ch = 65;
        for (int k = 1; k <= i * 2 + 1; k++)
        {

            int breakpoint = (2 * i + 1) / 2;
            cout << char(ch);
            if (k <= breakpoint)
                ch++;
            else
                ch--;
        }
        cout << endl;
    }
}
void print18(int n)
{

    for (int i = 0; i < n; i++)
    {
        for (int ch = 'E' - i; ch <= 'E'; ch++)
        {
            cout << char(ch);
        }
        cout << endl;
    }
}

void print19(int n)
{
    int inispace = 0;
    for (int i = 0; i < n; i++)
    {

        // stars
        for (int j = n; j > i; j--)
        {
            cout << "*";
        }
        for (int j = 0; j < inispace; j++)
        {
            cout << " ";
        }
        for (int k = n; k > i; k--)
        {
            cout << "*";
        }
        inispace += 2;
        cout << endl;
    }
    inispace = 2 * n - 2;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << "*";
        }
        for (int j = 0; j < inispace; j++)
        {
            cout << " ";
        }
        for (int k = 0; k <= i; k++)
        {
            cout << "*";
        }
        inispace -= 2;
        cout << endl;
    }
}
void print20(int n)
{
    int inispace = 2 * n - 2;
    for (int i = 1; i <= 2 * n - 1; i++)
    {
        int stars = i;
        if (i > n)
            stars = 2 * n - i;
        for (int j = 0; j <= stars; j++)
        {
            cout << "*";
        }
        for (int k = 1; k <= inispace; k++)
        {
            cout << " ";
        }
        for (int x = 1; x <= stars; x++)
        {
            cout << "*";
        }
        if (i < n)
            inispace -= 2;
        else
            inispace += 2;
        cout << endl;
    }
}
void print21(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i == 0 || j == 0 || i == n - 1 || j == n - 1)
            {
                cout << "*";
            }
            else
                cout << " ";
        }
        cout << endl;
    }
}
void print22(int n)
{
    for (int i = 0; i < 2 * n - 1; i++)
    {
        for (int j = 0; j < 2 * n - 1; j++)
        {
            int top = i;
            int left = j;
            int right = (2 * n - 2) - j;
            int bottom = (2 * n - 2) - i;
            cout << (n - min(min(top, bottom), min(left, right)));
        }
        cout << endl;
    }
}
int main()
{
    int t;
    cout << "no/ of turns: ";
    cin >> t;

    for (int i = 0; i < t; i++)
    {
        int n;
        cout << "test case " << i << " : ";
        cin >> n;
        print22(n);
    }
    return 0;
}