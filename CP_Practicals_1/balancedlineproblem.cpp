#include <iostream>
#include <deque>
#include <string>
using namespace std;

void printLine(const deque<int>& dq) {
    if (dq.empty()) {
        cout << "  Line is empty" << endl;
        return;
    }
    cout << "  Line: [ ";
    for (int val : dq) {
        cout << val << " ";
    }
    cout << "]" << endl;
}

int main() {
    deque<int> line;

    int q;
    cout << "Enter number of operations: ";
    cin >> q;

    cout << "\nAvailable operations:" << endl;
    cout << "  push_front <number>" << endl;
    cout << "  push_back  <number>" << endl;
    cout << "  pop_front" << endl;
    cout << "  pop_back" << endl;
    cout << endl;

    for (int i = 0; i < q; i++) {
        string op;
        cout << "Operation " << i + 1 << ": ";
        cin >> op;

        if (op == "push_front") {
            int x;
            cin >> x;
            line.push_front(x);
        } else if (op == "push_back") {
            int x;
            cin >> x;
            line.push_back(x);
        } else if (op == "pop_front") {
            if (line.empty()) {
                cout << "  Cannot pop — line is already empty!" << endl;
                continue;
            }
            line.pop_front();
        } else if (op == "pop_back") {
            if (line.empty()) {
                cout << "  Cannot pop — line is already empty!" << endl;
                continue;
            }
            line.pop_back();
        } else {
            cout << "  Unknown operation: " << op << endl;
            continue;
        }

        printLine(line);
    }

    return 0;
}