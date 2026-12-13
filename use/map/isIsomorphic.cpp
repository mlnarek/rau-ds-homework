
#include <iostream>
#include <string>
#include <map>
#include <cassert>
using namespace std;

bool isIsomorphic(const string& s, const string& t) {
    if (s.size() != t.size()) {
        return false;
    }

    map<char, char> a;
    map<char, char> b;

    for (int i = 0; i < s.size(); i++) {
        char x = s[i];
        char y = t[i];

        if (a.count(x) != 0 && a[x] != y) {
            return false;
        }

        if (b.count(y) != 0 && b[y] != x) {
            return false;
        }

        a[x] = y;
        b[y] = x;
    }

    return true;
}

int main() {
    assert(isIsomorphic("egg", "add") == true);
    assert(isIsomorphic("foo", "bar") == false);
    assert(isIsomorphic("paper", "title") == true);
    assert(isIsomorphic("ab", "aa") == false);
    assert(isIsomorphic("aa", "ab") == false);
    assert(isIsomorphic("abc", "ab") == false);
    assert(isIsomorphic("", "") == true);
    assert(isIsomorphic("abc", "abc") == true);

    cout << "All tests passed!" << endl;

    return 0;
}
