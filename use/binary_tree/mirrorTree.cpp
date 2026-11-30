
#include <iostream>
#include <cassert>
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

void mirrorTree(TreeNode* root) {
    if (root == nullptr) {
        return;
    }

    TreeNode* temp = root->left;
    root->left = root->right;
    root->right = temp;

    mirrorTree(root->left);
    mirrorTree(root->right);
}

int main() {
    TreeNode a(1);
    TreeNode b(2);
    TreeNode c(3);
    TreeNode d(4);

    a.left = &b;
    a.right = &c;
    b.left = &d;

    mirrorTree(&a);

    assert(a.left == &c);
    assert(a.right == &b);
    assert(b.right == &d);
    assert(b.left == nullptr);

    mirrorTree(&a);

    assert(a.left == &b);
    assert(a.right == &c);
    assert(b.left == &d);

    mirrorTree(nullptr);

    cout << "All tests passed!" << endl;

    return 0;
}
