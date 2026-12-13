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