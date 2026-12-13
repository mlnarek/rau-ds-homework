
#include <iostream>
#include <string>
#include <vector>
#include <map>
#include <set>
#include <cassert>
using namespace std;

class Transaction {
public:
    string category;
    double amount;
    int timestamp;

    Transaction(string category, double amount, int timestamp) {
        this->category = category;
        this->amount = amount;
        this->timestamp = timestamp;
    }

    bool operator<(const Transaction& other) const {
        if (category != other.category) {
            return category < other.category;
        }

        return timestamp < other.timestamp;
    }
};

class TransactionManager {
private:
    map<string, set<Transaction>> transactions;

public:
    void addTransaction(const Transaction& t) {
        transactions[t.category].insert(t);
    }

    double getTotalByCategory(const string& category) {
        auto it = transactions.find(category);

        if (it == transactions.end()) {
            return 0.0;
        }

        double total = 0.0;

        for (const Transaction& t : it->second) {
            total += t.amount;
        }

        return total;
    }

    double getTotalByCategoryInTimeRange(
        const string& category, int start, int end) {

        auto it = transactions.find(category);

        if (it == transactions.end() || start > end) {
            return 0.0;
        }

        double total = 0.0;

        auto pos = it->second.lower_bound(
            Transaction(category, 0.0, start)
        );

        while (pos != it->second.end()) {
            if (pos->timestamp > end) {
                break;
            }

            total += pos->amount;
            pos++;
        }

        return total;
    }

    vector<string> getAllCategories() {
        vector<string> result;

        for (const auto& p : transactions) {
            result.push_back(p.first);
        }

        return result;
    }
};

int main() {
    TransactionManager manager;

    manager.addTransaction(Transaction("Food", 50.0, 1000));
    manager.addTransaction(Transaction("Transport", 20.0, 1001));
    manager.addTransaction(Transaction("Food", 30.0, 1002));
    manager.addTransaction(Transaction("Food", 25.0, 1500));

    assert(manager.getTotalByCategory("Food") == 105.0);
    assert(manager.getTotalByCategory("Transport") == 20.0);
    assert(manager.getTotalByCategory("Other") == 0.0);

    assert(manager.getTotalByCategoryInTimeRange(
        "Food", 1000, 1002) == 80.0);

    assert(manager.getTotalByCategoryInTimeRange(
        "Food", 1500, 1500) == 25.0);

    assert(manager.getTotalByCategoryInTimeRange(
        "Food", 2000, 3000) == 0.0);

    assert(manager.getTotalByCategoryInTimeRange(
        "Other", 1000, 2000) == 0.0);

    assert(manager.getTotalByCategoryInTimeRange(
        "Food", 2000, 1000) == 0.0);

    vector<string> categories = {"Food", "Transport"};

    assert(manager.getAllCategories() == categories);

    TransactionManager empty;
    assert(empty.getAllCategories().empty());

    cout << "All tests passed!" << endl;

    return 0;
}
