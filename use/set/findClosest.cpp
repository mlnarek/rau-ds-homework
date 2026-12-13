
#include <iostream>
#include <set>
#include <cassert>
using namespace std;

int findClosest(const set<int>& s, int target) {
    if (s.empty()) {
        return -1;
    }

    auto it = s.lower_bound(target);

    if (it == s.begin()) {
        return *it;
    }

    if (it == s.end()) {
        it--;
        return *it;
    }

    int right = *it;
    it--;
    int left = *it;

    if ((long long)target - left <= (long long)right - target) {
        return left;
    }

    return right;
}

int main() {
    set<int> s = {1, 5, 10, 15, 20};

    assert(findClosest(s, 12) == 10);
    assert(findClosest(s, 13) == 15);
    assert(findClosest(s, 10) == 10);
    assert(findClosest(s, 0) == 1);
    assert(findClosest(s, 25) == 20);
    assert(findClosest(s, 3) == 1);

    set<int> a;
    assert(findClosest(a, 10) == -1);

    cout << "All tests passed!" << endl;

    return 0;
}
