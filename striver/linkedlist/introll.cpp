#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int data;
    Node *next;

public:
    Node(int data1, Node *next1 = nullptr)
    {
        data = data1;
        next = next1;
    }
};
Node *convertarr2LL(vector<int> &arr)
{
    Node *head = new Node(arr[0]);
    Node *mover = head;
    for (int i = 1; i < arr.size(); i++)
    {
        Node *temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }
    return head;
}
int lengthofLL(Node *head)
{
    int cnt = 0;
    Node *temp = head;
    while (temp)
    {
        temp = temp->next;
        cnt++;
    }
    return cnt;
}
bool checkifelexist(Node *head, int el)
{
    Node *temp = head;
    while (temp)
    {
        if (temp->data == el)
        {
            return true;
        }
        temp = temp->next;
    }
    return false;
}
int main()
{
    vector<int> arr = {2, 4, 3, 5};
    Node *head = convertarr2LL(arr);
    Node *temp = head;
    cout << "length of ll is " << lengthofLL(head) << endl;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
    cout << checkifelexist(head, 9);
    return 0;
}