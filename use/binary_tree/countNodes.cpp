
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

int countNodes(TreeNode* root) {
    if (root == nullptr) {
        return 0;
    }

    int left = countNodes(root->left);
    int right = countNodes(root->right);

    return 1 + left + right;
}

int main() {
    TreeNode a(1);
    TreeNode b(2);
    TreeNode c(3);
    TreeNode d(4);

    a.left = &b;
    a.right = &c;
    b.left = &d;

    assert(countNodes(nullptr) == 0);
    assert(countNodes(&d) == 1);
    assert(countNodes(&a) == 4);

    cout << "All tests passed!" << endl;

    return 0;
}
