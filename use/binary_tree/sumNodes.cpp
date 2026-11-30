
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

int sumNodes(TreeNode* root) {
    if (root == nullptr) {
        return 0;
    }

    int l = sumNodes(root->left);
    int r = sumNodes(root->right);

    return root->data + l + r;
}

int main() {
    TreeNode a(1);
    TreeNode b(2);
    TreeNode c(3);
    TreeNode d(4);

    a.left = &b;
    a.right = &c;
    b.left = &d;

    assert(sumNodes(nullptr) == 0);
    assert(sumNodes(&d) == 4);
    assert(sumNodes(&b) == 6);
    assert(sumNodes(&a) == 10);

    cout << "All tests passed!" << endl;

    return 0;
}
