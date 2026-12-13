#include <iostream>
#include <stack>
#include <vector>
using namespace std;
struct node
{
    int data;
    struct node *left;
    struct node *right;
    node(int data)
    {
        this->data = data;
        left = right = NULL;
    }
};

vector<int> preorderTraversal(node *root)
{
    vector<int> preorder;
    if (root == NULL)
        return preorder;
    stack<node *> st;
    st.push(root);
    while (!st.empty())
    {

        root = st.top();
        st.pop();
        preorder.push_back(root->data);
        if (root->right != NULL)
        {
            st.push(root->right);
        }
        if (root->left != NULL)
        {
            st.push(root->left);
        }
    }
    return preorder;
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
    vector<int> ans = preorderTraversal(root);
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }
    return 0;
}