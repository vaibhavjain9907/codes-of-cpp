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
Node *inserthead(Node *head, int val)
{
    if (head == NULL)
    {
        return new Node(val);
    }
    Node *newHead = new Node(val, head, nullptr);
    head->back = newHead;
    return newHead;
}
Node *insertbeforetail(Node *head, int val)
{
    if (head == NULL)
    {
        return NULL;
    }
    Node *temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    Node *prev = temp->back;
    Node *newtail = new Node(val, temp, prev);

    prev->next = newtail;
    temp->back = newtail;
    return head;
}
Node *insertbeforek(Node *head, int val, int k)
{
    if (k == 1)
    {
        return inserthead(head, val);
    }
    Node *temp = head;
    int cnt = 0;
    while (temp != NULL)
    {
        cnt++;
        if (cnt == k)
        {
            break;
        }
        temp = temp->next;
    }
    Node *prev = temp->back;
    Node *newNode = new Node(val, temp, prev);
    prev->next = newNode;
    temp->back = newNode;
    return head;
}
Node *reverseall(Node *head)
{
    Node *last = NULL;
    Node *curr = head;
    while (curr != NULL)
    {
        last = curr->back;
        curr->back = curr->next;
        curr->next = last;
        curr = curr->back;
    }
    return last->back;
}

int main()
{
    vector<int> arr = {10, 20, 30, 40, 50};
    Node *head = covertdlltoarr(arr);
    // head = inserthead(head, 5);
    // head = insertbeforetail(head, 60);
    // head = insertbeforek(head, 25, 3);
    head = reverseall(head);
    print(head);
    return 0;
}