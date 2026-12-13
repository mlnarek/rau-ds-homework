
#include "MaxHeap.h"
#include <iostream>
#include <cassert>
#include <string>
using namespace std;

void test_push() {
    MaxHeap<int> h;

    h.push(10);
    h.push(30);
    h.push(20);

    assert(h.top() == 30);
    assert(h.size() == 3);

    h.push(50);
    assert(h.top() == 50);

    cout << "test_push passed" << endl;
}

void test_pop() {
    MaxHeap<int> h;

    h.push(30);
    h.push(10);
    h.push(20);

    h.pop();
    assert(h.top() == 20);
    assert(h.size() == 2);

    h.pop();
    assert(h.top() == 10);

    h.pop();
    assert(h.empty());

    h.pop();
    assert(h.empty());

    cout << "test_pop passed" << endl;
}

void test_methods() {
    MaxHeap<int> h;

    assert(h.empty());
    assert(h.size() == 0);

    h.push(5);
    h.push(10);

    assert(h.top() == 10);
    assert(h.size() == 2);
    assert(!h.empty());

    h.clear();

    assert(h.empty());
    assert(h.size() == 0);

    bool error = false;

    try {
        h.top();
    } catch (const out_of_range&) {
        error = true;
    }

    assert(error);

    cout << "test_methods passed" << endl;
}

void test_heapify() {
    vector<int> data = {4, 10, 3, 5, 1};
    MaxHeap<int> h(data);

    assert(h.size() == 5);
    assert(h.top() == 10);

    h.pop();
    assert(h.top() == 5);

    h.pop();
    assert(h.top() == 4);

    h.pop();
    assert(h.top() == 3);

    h.pop();
    assert(h.top() == 1);

    h.pop();
    assert(h.empty());

    cout << "test_heapify passed" << endl;
}

void test_isHeap() {
    vector<int> a = {50, 30, 20, 10, 5};
    vector<int> b = {10, 30, 20, 50, 5};
    vector<int> c = {};
    vector<int> d = {10, 10, 10};

    assert(MaxHeap<int>::isHeap(a));
    assert(!MaxHeap<int>::isHeap(b));
    assert(MaxHeap<int>::isHeap(c));
    assert(MaxHeap<int>::isHeap(d));

    cout << "test_isHeap passed" << endl;
}

void test_string() {
    MaxHeap<string> h;

    h.push("apple");
    h.push("banana");
    h.push("orange");

    assert(h.top() == "orange");

    h.pop();
    assert(h.top() == "banana");

    cout << "test_string passed" << endl;
}

int main() {
    test_push();
    test_pop();
    test_methods();
    test_heapify();
    test_isHeap();
    test_string();

    cout << "All tests passed!" << endl;

    return 0;
}
