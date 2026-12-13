
#include <iostream>
#include <vector>
#include <set>
#include <cassert>
using namespace std;

vector<int> findMissingNumbers(const vector<int>& nums, int N) {
    set<int> s;
    vector<int> result;

    for (int x : nums) {
        s.insert(x);
    }

    for (int i = 1; i <= N; i++) {
        if (s.count(i) == 0) {
            result.push_back(i);
        }
    }

    return result;
}

int main() {
    vector<int> a = {1, 3, 5, 6};
    vector<int> b = {2, 4};

    assert(findMissingNumbers(a, 6) == b);

    vector<int> c = {1, 2, 3};
    assert(findMissingNumbers(c, 3).empty());

    vector<int> d = {};
    vector<int> e = {1, 2, 3};

    assert(findMissingNumbers(d, 3) == e);

    vector<int> f = {2, 2, 4};
    vector<int> g = {1, 3, 5};

    assert(findMissingNumbers(f, 5) == g);

    cout << "All tests passed!" << endl;

    return 0;
}
