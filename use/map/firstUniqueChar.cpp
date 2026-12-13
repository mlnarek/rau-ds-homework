
#include <iostream>
#include <string>
#include <map>
#include <cassert>
using namespace std;

int firstUniqueChar(const string& s) {
    map<char, int> freq;

    for (char c : s) {
        freq[c]++;
    }

    for (int i = 0; i < s.size(); i++) {
        if (freq[s[i]] == 1) {
            return i;
        }
    }

    return -1;
}

int main() {
    assert(firstUniqueChar("leetcode") == 0);
    assert(firstUniqueChar("loveleetcode") == 2);
    assert(firstUniqueChar("aabb") == -1);
    assert(firstUniqueChar("") == -1);
    assert(firstUniqueChar("a") == 0);
    assert(firstUniqueChar("aabbc") == 4);

    cout << "All tests passed!" << endl;

    return 0;
}
