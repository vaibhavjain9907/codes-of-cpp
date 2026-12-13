#include <iostream>
#include <vector>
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
Node *coverarrtoLL(vector<int> &arr)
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
void print(Node *head)
{

    while (head != NULL)
    {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}
Node *inserthead(Node *head, int val)
{
    Node *temp = new Node(val, head);
    return temp;
}
Node *inserttail(Node *head, int val)
{
    Node *temp = new Node(val, head);
    if (head == NULL)
    {
        return new Node(val, head);
    }
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->data = val;
    return head;
}
Node *insertk(Node *head, int val, int k)
{
    if (head == NULL)
    {
        if (k == 1)
        {
            return new Node(val);
        }
        else
        {
            return head;
        }
    }
    if (k == 1)
    {
        return new Node(val, head);
    }
    int cnt = 0;
    Node *temp = head;
    while (temp != NULL)
    {
        cnt++;
        if (cnt == k - 1)
        {
            Node *x = new Node(val, temp->next);
            temp->next = x;
            break;
        }

        temp = temp->next;
    }
    return head;
}
Node *insertbyval(Node *head, int val, int el)
{
    if (head == NULL)
    {
        return NULL;
    }
    if (head->data == val)
    {
        return new Node(el, head);
    }
    Node *temp = head;
    while (temp->next != NULL)
    {
        if (temp->next->data == val)
        {
            Node *x = new Node(el, temp->next);
            temp->next = x;
            break;
        }
        temp = temp->next;
    }
    return head;
}
int main()
{
    vector<int> arr = {10, 50, 70, 60, 30};
    Node *head = coverarrtoLL(arr);
    // head = inserthead(head, 100);
    // head = inserttail(head, 400);
    // head = insertk(head, 400, 5);
    head = insertbyval(head, 60, 800);
    print(head);
    return 0;
}