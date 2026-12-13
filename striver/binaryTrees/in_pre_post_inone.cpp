#include <iostream>
#include <stack>
#include <vector>
using namespace std;
struct node
{
    int data;
    node *left, *right;
    node(int data)
    {
        this->data = data;
        left = right = NULL;
    }
};
vector<vector<int>> pre_post_inorderTraversal(node *root)
{
    vector<int> inorder;
    vector<int> preorder;
    vector<int> postorder;
    stack<pair<node *, int>> st;
    st.push({root, 1});
    while (!st.empty())
    {
        auto it = st.top();
        st.pop();

        // pre
        if (it.second == 1)
        {
            preorder.push_back(it.first->data);
            it.second++;
            st.push(it);
            if (it.first->left != NULL)
            {
                st.push({it.first->left, 1});
            }
        }
        else if (it.second == 2)
        {
            inorder.push_back(it.first->data);
            it.second++;
            st.push(it);
            if (it.first->right != NULL)
            {
                st.push({it.first->right, 1});
            }
        }
        else
        {
            postorder.push_back(it.first->data);
        }
    }
    return {preorder, inorder, postorder};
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
    vector<vector<int>> ans = pre_post_inorderTraversal(root);
    for (int i = 0; i < ans.size(); i++)
    {
        for (int j = 0; j < ans[i].size(); j++)
        {
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}