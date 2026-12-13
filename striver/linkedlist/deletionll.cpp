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
void print(Node *head)
{

    while (head != NULL)
    {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}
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
Node *deleteHead(Node *head)
{
    if (head == NULL)
    {
        cout << "Linked list is already  Empty";
        return head;
    }

    Node *temp = head;
    head = head->next;
    delete temp;
    return head;
}
Node *deletetail(Node *head)
{
    Node *temp = head;
    if (head == NULL || head->next == NULL)
        return head;
    while (temp->next->next != NULL)
    {
        temp = temp->next;
    }
    free(temp->next);
    temp->next = nullptr;
    return head;
}
Node *deleteknode(Node *head, int k)
{

    if (head == NULL)
        return NULL;
    if (k == 1)
    {
        Node *temp = head;
        head = head->next;
        free(temp);
        return head;
    }
    Node *temp = head;
    Node *prev = NULL;
    int cnt = 0;
    while (temp != NULL)
    {
        cnt++;
        if (cnt == k)
        {
            prev->next = prev->next->next;
            free(temp);
            break;
        }
        prev = temp;

        temp = temp->next;
    }
    return head;
}
Node *deletebyval(Node *head, int val)
{
    if (head == NULL)
        return NULL;
    Node *temp = head;
    Node *prev = NULL;
    if (head->data == val)
    {
        Node *temp = head;
        head = head->next;
        free(temp);
        return head;
    }
    while (temp != NULL)
    {
        if (temp->data == val)
        {
            prev->next = prev->next->next;
            free(temp);
            break;
        }
        prev = temp;
        temp = temp->next;
    }
    return head;
}
int main()
{
    vector<int> arr = {12, 5, 8, 7};
    Node *head = coverarrtoLL(arr);
    // head = deleteHead(head);
    // head = deletetail(head);
    // head = deleteknode(head, 2);
    head = deletebyval(head, 5);
    print(head);
}
