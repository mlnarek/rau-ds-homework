
#include <iostream>
#include <cassert>
#include <climits>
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

int findMax(TreeNode* root) {
    if (root == nullptr) {
        return INT_MIN;
    }

    int m = root->data;
    int l = findMax(root->left);
    int r = findMax(root->right);

    if (l > m) {
        m = l;
    }

    if (r > m) {
        m = r;
    }

    return m;
}

int findMin(TreeNode* root) {
    if (root == nullptr) {
        return INT_MAX;
    }

    int m = root->data;
    int l = findMin(root->left);
    int r = findMin(root->right);

    if (l < m) {
        m = l;
    }

    if (r < m) {
        m = r;
    }

    return m;
}

int main() {
    TreeNode a(5);
    TreeNode b(3);
    TreeNode c(8);
    TreeNode d(1);

    a.left = &b;
    a.right = &c;
    b.left = &d;

    assert(findMax(&a) == 8);
    assert(findMin(&a) == 1);
    assert(findMax(&b) == 3);
    assert(findMin(&b) == 1);
    assert(findMax(&d) == 1);
    assert(findMin(&d) == 1);

    cout << "All tests passed!" << endl;

    return 0;
}
