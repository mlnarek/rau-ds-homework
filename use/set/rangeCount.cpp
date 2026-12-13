
#include <iostream>
#include <set>
#include <cassert>
using namespace std;

int rangeCount(const set<int>& s, int low, int high) {
    if (low > high) {
        return 0;
    }

    auto start = s.lower_bound(low);
    auto finish = s.upper_bound(high);

    int count = 0;

    for (auto it = start; it != finish; it++) {
        count++;
    }

    return count;
}

int main() {
    set<int> s = {1, 3, 5, 7, 9, 11, 13, 15};

    assert(rangeCount(s, 5, 11) == 4);
    assert(rangeCount(s, 1, 15) == 8);
    assert(rangeCount(s, 3, 3) == 1);
    assert(rangeCount(s, 20, 30) == 0);
    assert(rangeCount(s, 4, 10) == 3);
    assert(rangeCount(s, 10, 5) == 0);

    set<int> a;
    assert(rangeCount(a, 1, 10) == 0);

    cout << "All tests passed!" << endl;

    return 0;
}
