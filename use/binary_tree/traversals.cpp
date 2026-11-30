
#include <iostream>
#include <cassert>
#include <sstream>
using namespace std;

struct TreeNode {
    int data;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};

void preorder(TreeNode* root) {
    if (root == nullptr) {
        return;
    }

    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(TreeNode* root) {
    if (root == nullptr) {
        return;
    }

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void postorder(TreeNode* root) {
    if (root == nullptr) {
        return;
    }

    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

int main() {
    TreeNode a(1);
    TreeNode b(2);
    TreeNode c(3);

    a.left = &b;
    a.right = &c;

    stringstream ss;
    streambuf* old = cout.rdbuf(ss.rdbuf());

    preorder(&a);
    assert(ss.str() == "1 2 3 ");

    ss.str("");

    inorder(&a);
    assert(ss.str() == "2 1 3 ");

    ss.str("");

    postorder(&a);
    assert(ss.str() == "2 3 1 ");

    cout.rdbuf(old);

    cout << "All tests passed!" << endl;

    return 0;
}
