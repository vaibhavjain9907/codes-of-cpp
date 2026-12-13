#include <iostream>
#include <stack>
#include <vector>

using namespace std;
struct node
{
    int data;
    node *left;
    node *right;
    node(int data)
    {
        this->data = data;
        left = right = NULL;
    }
};
vector<int> Postorder(node *root)
{
    vector<int> postorder;
    if (root == NULL)
    {
        return postorder;
    }
    stack<node *> st1;
    stack<node *> st2;
    st1.push(root);
    while (!st1.empty())
    {
        root = st1.top();
        st1.pop();
        st2.push(root);
        if (root->left != NULL)
        {
            st1.push(root->left);
        }
        if (root->right != NULL)
        {
            st1.push(root->right);
        }
    }
    while (!st2.empty())
    {
        postorder.push_back(st2.top()->data);
        st2.pop();
    }

    return postorder;
}
int main()
{
    struct node *root = new node(10);
    root->left = new node(20);
    root->left->left = new node(30);
    root->left->right = new node(40);
    root->left->right->left = new node(50);
    root->left->right->right = new node(60);
    root->right = new node(70);
    vector<int> ans = Postorder(root);
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }
    return 0;
}