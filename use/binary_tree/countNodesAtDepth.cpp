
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

int countNodesAtDepth(TreeNode* root, int k) {
    if (root == nullptr || k <= 0) {
        return 0;
    }

    if (k == 1) {
        return 1;
    }

    int l = countNodesAtDepth(root->left, k - 1);
    int r = countNodesAtDepth(root->right, k - 1);

    return l + r;
}

int main() {
    TreeNode a(1);
    TreeNode b(2);
    TreeNode c(3);
    TreeNode d(4);
    TreeNode e(5);

    a.left = &b;
    a.right = &c;
    b.left = &d;
    b.right = &e;

    assert(countNodesAtDepth(&a, 1) == 1);
    assert(countNodesAtDepth(&a, 2) == 2);
    assert(countNodesAtDepth(&a, 3) == 2);
    assert(countNodesAtDepth(&a, 4) == 0);
    assert(countNodesAtDepth(&a, 0) == 0);
    assert(countNodesAtDepth(nullptr, 1) == 0);

    cout << "All tests passed!" << endl;

    return 0;
}
