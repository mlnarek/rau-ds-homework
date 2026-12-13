
#include <iostream>
#include <vector>
#include <set>
#include <cassert>
using namespace std;

class TimeInterval {
public:
    int start;
    int end;

    TimeInterval(int start, int end) {
        this->start = start;
        this->end = end;
    }

    bool operator<(const TimeInterval& other) const {
        if (start != other.start) {
            return start < other.start;
        }

        return end < other.end;
    }
};

vector<TimeInterval> getNonOverlapingIntervals(
    const vector<TimeInterval>& intervals) {

    set<TimeInterval> s;

    for (TimeInterval t : intervals) {
        bool overlap = false;

        for (TimeInterval x : s) {
            if (t.start < x.end && x.start < t.end) {
                overlap = true;
                break;
            }
        }

        if (!overlap) {
            s.insert(t);
        }
    }

    vector<TimeInterval> result;

    for (TimeInterval t : s) {
        result.push_back(t);
    }

    return result;
}

int main() {
    vector<TimeInterval> a = {
        TimeInterval(60, 120),
        TimeInterval(100, 180),
        TimeInterval(200, 240)
    };

    auto result = getNonOverlapingIntervals(a);

    assert(result.size() == 2);
    assert(result[0].start == 60);
    assert(result[0].end == 120);
    assert(result[1].start == 200);
    assert(result[1].end == 240);

    vector<TimeInterval> b = {
        TimeInterval(10, 50),
        TimeInterval(20, 30)
    };

    assert(getNonOverlapingIntervals(b).size() == 1);

    vector<TimeInterval> c = {
        TimeInterval(10, 20),
        TimeInterval(20, 30)
    };

    assert(getNonOverlapingIntervals(c).size() == 2);

    vector<TimeInterval> d = {
        TimeInterval(10, 20),
        TimeInterval(10, 20)
    };

    assert(getNonOverlapingIntervals(d).size() == 1);
    assert(getNonOverlapingIntervals({}).empty());

    cout << "All tests passed!" << endl;

    return 0;
}
