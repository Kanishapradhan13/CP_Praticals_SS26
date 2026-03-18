#include <iostream>
#include <vector>
#include <deque>
using namespace std;

int main() {
    int n, k;
    cout << "Enter array size (N): ";
    cin >> n;
    cout << "Enter window size (K): ";
    cin >> k;

    vector<int> arr(n);
    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    deque<int> dq;

    cout << "\nSliding window maximums: ";

    for (int i = 0; i < n; i++) {
        while (!dq.empty() && dq.front() < i - k + 1) {
            dq.pop_front();
        }

        
        while (!dq.empty() && arr[dq.back()] <= arr[i]) {
            dq.pop_back();
        }

        dq.push_back(i);

        if (i >= k - 1) {
            cout << arr[dq.front()];
            if (i != n - 1) cout << " ";
        }
    }
    cout << endl;

    return 0;
}