
#include <iostream>
#include <vector>
#include <set>
#include <cassert>
using namespace std;

vector<int> symmetricDifference(const vector<int>& arr1, const vector<int>& arr2) {
    set<int> a;
    set<int> b;
    set<int> result;

    for (int x : arr1) {
        a.insert(x);
    }

    for (int x : arr2) {
        b.insert(x);
    }

    for (int x : a) {
        if (b.count(x) == 0) {
            result.insert(x);
        }
    }

    for (int x : b) {
        if (a.count(x) == 0) {
            result.insert(x);
        }
    }

    vector<int> answer;

    for (int x : result) {
        answer.push_back(x);
    }

    return answer;
}

int main() {
    vector<int> a = {1, 2, 3, 4};
    vector<int> b = {3, 4, 5, 6};
    vector<int> c = {1, 2, 5, 6};

    assert(symmetricDifference(a, b) == c);
    assert(symmetricDifference(a, a).empty());

    vector<int> d;
    assert(symmetricDifference(a, d) == a);

    vector<int> e = {3, 1, 1, 2};
    vector<int> f = {2, 4, 4};
    vector<int> g = {1, 3, 4};

    assert(symmetricDifference(e, f) == g);
    assert(symmetricDifference(d, d).empty());

    cout << "All tests passed!" << endl;

    return 0;
}
