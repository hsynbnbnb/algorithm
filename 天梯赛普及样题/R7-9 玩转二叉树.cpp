#include <bits/stdc++.h>
using namespace std;

struct Node {
    int val;
    Node *left, *right;
    Node(int v) : val(v), left(nullptr), right(nullptr) {}
};

vector<int> preorder, inorder;

/* 根据前序和中序构建二叉树 */
Node* build(int preL, int preR, int inL, int inR) {
    if (preL > preR) return nullptr;

    int rootVal = preorder[preL];
    Node* root = new Node(rootVal);

    // 在中序中找到根的位置
    int k = inL;
    while (inorder[k] != rootVal) k++;

    int leftSize = k - inL;

    root->left  = build(preL + 1, preL + leftSize, inL, k - 1);
    root->right = build(preL + leftSize + 1, preR, k + 1, inR);

    return root;
}

/* 镜面反转二叉树 */
void mirror(Node* root) {
    if(root==nullptr) return;
    swap(root->left,root->right);//注意不是移动一个节点,而是移动整颗子树
    mirror(root->left);
    mirror(root->right);
}

/* 层序遍历 */
void levelOrder(Node* root) {
    queue<Node*>q;
    q.push(root);
    while(!q.empty()){
        Node*r=q.front();
        cout<< r->val<<" ";
        q.pop();
        if (r->left)  q.push(r->left);
       if (r->right) q.push(r->right);
    }
}

int main() {
    int N;
    cin >> N;

    preorder.resize(N);
    inorder.resize(N);

    for (int i = 0; i < N; i++) cin >> inorder[i];
    for (int i = 0; i < N; i++) cin >> preorder[i];
    Node* root=build(0,N-1,0,N-1);
    mirror(root);
    levelOrder(root);
    return 0;
}