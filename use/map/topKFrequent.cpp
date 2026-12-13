
#include <iostream>
#include <vector>
#include <map>
#include <algorithm>
#include <cassert>
using namespace std;

vector<int> topKFrequent(const vector<int>& nums, int k) {
    map<int, int> freq;

    for (int x : nums) {
        freq[x]++;
    }

    vector<pair<int, int>> a;

    for (auto p : freq) {
        a.push_back({p.second, p.first});
    }

    sort(a.rbegin(), a.rend());

    vector<int> result;

    for (int i = 0; i < k && i < a.size(); i++) {
        result.push_back(a[i].second);
    }

    return result;
}

int main() {
    vector<int> a = {1, 1, 1, 2, 2, 3};
    vector<int> b = {1, 2};

    assert(topKFrequent(a, 2) == b);

    vector<int> c = {5, 5, 5};
    vector<int> d = {5};

    assert(topKFrequent(c, 1) == d);

    vector<int> e = {1, 2, 3};
    vector<int> f = {3, 2, 1};

    assert(topKFrequent(e, 3) == f);
    assert(topKFrequent(a, 0).empty());
    assert(topKFrequent({}, 2).empty());

    vector<int> g = {1, 2, 3};

    assert(topKFrequent(a, 5) == g);

    cout << "All tests passed!" << endl;

    return 0;
}
