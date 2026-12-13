#include <iostream>
#include <vector>
using namespace std;
class Node
{
public:
    int data;
    Node *next;
    Node *back;

public:
    Node(int data1, Node *next1, Node *back1)
    {
        data = data1;
        next = next1;
        back = back1;
    }

public:
    Node(int data1)
    {
        data = data1;
        next = nullptr;
        back = nullptr;
    }
};
Node *covertdlltoarr(vector<int> arr)
{
    Node *head = new Node(arr[0]);
    Node *prev = head;
    for (int i = 1; i < arr.size(); i++)
    {
        Node *temp = new Node(arr[i], nullptr, prev);
        prev->next = temp;
        prev = temp;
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
}
Node *deletehead(Node *head)
{
    if (head == NULL || head->next == NULL)
        return NULL;
    Node *prev = head;
    head = head->next;
    head->back = nullptr;
    prev->next = nullptr;
    delete (prev);
    return head;
}
Node *deletetail(Node *head)
{
    if (head == NULL || head->next == NULL)
        return NULL;
    Node *tail = head;
    while (tail->next != NULL)
    {
        tail = tail->next;
    }
    Node *prev = tail->back;
    tail->back = nullptr;
    prev->next = nullptr;
    delete (tail);
    return head;
}
Node *deletek(Node *head, int k)
{
    if (head == NULL || head->next == NULL)
        return NULL;
    int cnt = 0;
    Node *temp = head;
    while (temp->next != NULL)
    {
        cnt++;
        if (cnt == k)
        {
            break;
        }
        temp = temp->next;
    }
    Node *prev = temp->back;
    Node *after = temp->next;
    if (prev == NULL && after == NULL)
    {
        return NULL;
    }
    else if (prev == NULL)
    {
        return deletehead(head);
    }

    else if (temp->next == NULL)
    {
        return deletetail(head);
    }

    prev->next = after;
    after->back = prev;
    delete (temp);
    return head;
}
Node *deletenode(Node *head, int val)
{
    if (head == NULL || head->next == NULL)
        return NULL;
    int cnt = 0;
    Node *temp = head;
    while (temp->data != val)
    {
        temp = temp->next;
    }
    Node *prev = temp->back;
    Node *front = temp->next;
    if (front == NULL && prev == NULL)
        return NULL;
    if (prev == NULL)
    {
        return deletehead(head);
    }
    else if (front == NULL)
    {
        return deletetail(head);
    }
    prev->next = front;
    front->back = prev;
    free(temp);
    return head;
}
int main()
{
    vector<int> arr = {10, 20, 30, 40, 50, 60};
    Node *head = covertdlltoarr(arr);
    // head = deletehead(head);
    // head = deletetail(head);
    // head = deletek(head, 6);
    head = deletenode(head, 50);
    print(head);
    return 0;
}