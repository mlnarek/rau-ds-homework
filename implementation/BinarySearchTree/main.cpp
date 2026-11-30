
#include "BinarySearchTree.h"
#include <cassert>
#include <iostream>
#include <sstream>
using namespace std;

void test_insert() {
    BinarySearchTree<int> bst;

    bst.insert(50);
    assert(bst.size() == 1);
    assert(bst.find(50));

    bst.insert(30);
    bst.insert(70);
    bst.insert(20);
    bst.insert(40);

    assert(bst.size() == 5);
    assert(bst.find(30));
    assert(bst.find(70));

    bst.insert(50);
    assert(bst.size() == 5);

    cout << "test_insert passed" << endl;
}

void test_remove() {
    BinarySearchTree<int> bst;

    bst.insert(50);
    bst.insert(30);
    bst.insert(70);
    bst.insert(20);
    bst.insert(40);

    bst.remove(20);
    assert(!bst.find(20));
    assert(bst.size() == 4);

    bst.remove(30);
    assert(!bst.find(30));
    assert(bst.find(40));
    assert(bst.size() == 3);

    bst.remove(50);
    assert(!bst.find(50));
    assert(bst.find(40));
    assert(bst.find(70));
    assert(bst.size() == 2);

    bst.remove(100);
    assert(bst.size() == 2);

    cout << "test_remove passed" << endl;
}

void test_find() {
    BinarySearchTree<int> bst;

    assert(!bst.find(10));

    bst.insert(10);
    bst.insert(5);
    bst.insert(15);

    assert(bst.find(10));
    assert(bst.find(5));
    assert(bst.find(15));
    assert(!bst.find(100));

    cout << "test_find passed" << endl;
}

void test_height() {
    BinarySearchTree<int> bst;

    assert(bst.height() == 0);

    bst.insert(50);
    assert(bst.height() == 1);

    bst.insert(30);
    bst.insert(70);
    assert(bst.height() == 2);

    bst.insert(20);
    assert(bst.height() == 3);

    cout << "test_height passed" << endl;
}

void test_clear() {
    BinarySearchTree<int> bst;

    assert(bst.is_empty());

    bst.insert(10);
    bst.insert(20);

    assert(!bst.is_empty());

    bst.clear();

    assert(bst.is_empty());
    assert(bst.size() == 0);
    assert(bst.height() == 0);
    assert(!bst.find(10));

    bst.insert(30);
    assert(bst.find(30));

    cout << "test_clear passed" << endl;
}

void test_copy() {
    BinarySearchTree<int> a;

    a.insert(10);
    a.insert(5);
    a.insert(15);

    BinarySearchTree<int> b(a);

    assert(b.size() == 3);
    assert(b.find(10));
    assert(b.find(5));
    assert(b.find(15));

    b.remove(5);

    assert(a.find(5));
    assert(!b.find(5));

    cout << "test_copy passed" << endl;
}

void test_assignment() {
    BinarySearchTree<int> a;
    BinarySearchTree<int> b;

    a.insert(10);
    a.insert(20);
    b.insert(100);

    b = a;

    assert(b.size() == 2);
    assert(b.find(10));
    assert(b.find(20));
    assert(!b.find(100));

    b.insert(30);
    assert(!a.find(30));

    b = b;
    assert(b.size() == 3);

    cout << "test_assignment passed" << endl;
}

void test_traversals() {
    BinarySearchTree<int> bst;

    bst.insert(10);
    bst.insert(5);
    bst.insert(15);

    stringstream ss;
    streambuf* old = cout.rdbuf(ss.rdbuf());

    bst.inorder();
    assert(ss.str() == "5 10 15 ");

    ss.str("");

    bst.preorder();
    assert(ss.str() == "10 5 15 ");

    ss.str("");

    bst.postorder();
    assert(ss.str() == "5 15 10 ");

    cout.rdbuf(old);

    cout << "test_traversals passed" << endl;
}

int main() {
    cout << "Running BinarySearchTree tests" << endl;

    test_insert();
    test_remove();
    test_find();
    test_height();
    test_clear();
    test_copy();
    test_assignment();
    test_traversals();

    cout << "All tests passed" << endl;

    return 0;
}
