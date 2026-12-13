
#include <iostream>
#include <vector>
#include <string>
#include <map>
#include <algorithm>
#include <cassert>
using namespace std;

vector<vector<string>> groupAnagrams(const vector<string>& words) {
    map<string, vector<string>> groups;

    for (string word : words) {
        string key = word;
        sort(key.begin(), key.end());

        groups[key].push_back(word);
    }

    vector<vector<string>> result;

    for (auto p : groups) {
        result.push_back(p.second);
    }

    return result;
}

int main() {
    vector<string> a = {"eat", "tea", "tan", "ate", "nat", "bat"};

    vector<vector<string>> b = {
        {"bat"},
        {"eat", "tea", "ate"},
        {"tan", "nat"}
    };

    assert(groupAnagrams(a) == b);

    vector<string> c = {"abc", "bca", "cab"};
    vector<vector<string>> d = {{"abc", "bca", "cab"}};

    assert(groupAnagrams(c) == d);

    vector<string> e = {"a", "b", "c"};
    vector<vector<string>> f = {{"a"}, {"b"}, {"c"}};

    assert(groupAnagrams(e) == f);

    assert(groupAnagrams({}).empty());

    vector<string> g = {"", ""};
    vector<vector<string>> h = {{"", ""}};

    assert(groupAnagrams(g) == h);

    cout << "All tests passed!" << endl;

    return 0;
}
