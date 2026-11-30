
#include <iostream>
#include <queue>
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

void levelOrder(TreeNode* root) {
    if (root == nullptr) {
        return;
    }

    queue<TreeNode*> q;
    q.push(root);

    while (!q.empty()) {
        TreeNode* node = q.front();
        q.pop();

        cout << node->data << " ";

        if (node->left != nullptr) {
            q.push(node->left);
        }

        if (node->right != nullptr) {
            q.push(node->right);
        }
    }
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

    stringstream ss;
    streambuf* old = cout.rdbuf(ss.rdbuf());

    levelOrder(&a);
    assert(ss.str() == "1 2 3 4 5 ");

    ss.str("");
    levelOrder(nullptr);
    assert(ss.str() == "");

    cout.rdbuf(old);

    cout << "All tests passed!" << endl;

    return 0;
}
