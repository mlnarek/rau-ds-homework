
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

int treeHeight(TreeNode* root) {
    if (root == nullptr) {
        return 0;
    }

    int l = treeHeight(root->left);
    int r = treeHeight(root->right);

    if (l > r) {
        return l + 1;
    }

    return r + 1;
}

int main() {
    TreeNode a(1);
    TreeNode b(2);
    TreeNode c(3);
    TreeNode d(4);

    a.left = &b;
    a.right = &c;
    b.left = &d;

    assert(treeHeight(nullptr) == 0);
    assert(treeHeight(&d) == 1);
    assert(treeHeight(&a) == 3);

    cout << "All tests passed!" << endl;

    return 0;
}
