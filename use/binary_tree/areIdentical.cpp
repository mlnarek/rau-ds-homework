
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

bool areIdentical(TreeNode* a, TreeNode* b) {
    if (a == nullptr && b == nullptr) {
        return true;
    }

    if (a == nullptr || b == nullptr) {
        return false;
    }

    if (a->data != b->data) {
        return false;
    }

    bool l = areIdentical(a->left, b->left);
    bool r = areIdentical(a->right, b->right);

    return l && r;
}

int main() {
    TreeNode a(1);
    TreeNode b(2);
    TreeNode c(3);

    a.left = &b;
    a.right = &c;

    TreeNode d(1);
    TreeNode e(2);
    TreeNode f(3);

    d.left = &e;
    d.right = &f;

    assert(areIdentical(&a, &d) == true);
    assert(areIdentical(nullptr, nullptr) == true);
    assert(areIdentical(&a, nullptr) == false);

    f.data = 5;
    assert(areIdentical(&a, &d) == false);

    f.data = 3;
    d.right = nullptr;
    assert(areIdentical(&a, &d) == false);

    cout << "All tests passed!" << endl;

    return 0;
}
