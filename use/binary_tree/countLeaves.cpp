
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

int countLeaves(TreeNode* root) {
    if (root == nullptr) {
        return 0;
    }

    if (root->left == nullptr && root->right == nullptr) {
        return 1;
    }

    int l = countLeaves(root->left);
    int r = countLeaves(root->right);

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

    assert(countLeaves(nullptr) == 0);
    assert(countLeaves(&d) == 1);
    assert(countLeaves(&b) == 2);
    assert(countLeaves(&a) == 3);

    cout << "All tests passed!" << endl;

    return 0;
}
