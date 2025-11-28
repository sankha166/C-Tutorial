#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Transaction {
    string type;   // "credit" or "debit"
    int amount;
    bool committed;
    bool active;
};

int main() {
    int initialBalance, n;
    cin >> initialBalance >> n;
    cin.ignore(); // consume the newline

    int balance = initialBalance;
    vector<Transaction> transactions;
    vector<int> committedBalances;

    for (int i = 0; i < n; ++i) {
        string op;
        getline(cin, op);

        if (op == "read") {
            cout << balance << endl;
        }
        else if (op == "commit") {
            committedBalances.push_back(balance);
            // Mark all active transactions as committed
            for (auto& t : transactions) {
                if (t.active && !t.committed) {
                    t.committed = true;
                }
            }
        }
        else if (op.substr(0, 6) == "credit") {
            int val = stoi(op.substr(7));
            balance += val;
            transactions.push_back({"credit", val, false, true});
        }
        else if (op.substr(0, 5) == "debit") {
            int val = stoi(op.substr(6));
            balance -= val;
            transactions.push_back({"debit", val, false, true});
        }
        else if (op.substr(0, 5) == "abort") {
            size_t idx = static_cast<size_t>(stoi(op.substr(6))) - 1;
            if (idx < transactions.size()) {
                Transaction& t = transactions[idx];
                if (!t.committed && t.active) {
                    if (t.type == "credit") {
                        balance -= t.amount;
                    } else if (t.type == "debit") {
                        balance += t.amount;
                    }
                    t.active = false;
                }
            }
        }
        else if (op.substr(0, 8) == "rollback") {
            size_t commitIdx = static_cast<size_t>(stoi(op.substr(9))) - 1;
            if (commitIdx < committedBalances.size()) {
                balance = committedBalances[commitIdx];

                // Remove all uncommitted transactions
                for (auto& t : transactions) {
                    if (!t.committed && t.active) {
                        t.active = false;
                    }
                }

                // Truncate commits after this rollback point
                committedBalances.resize(commitIdx + 1);
            }
        }
    }

    return 0;
}
