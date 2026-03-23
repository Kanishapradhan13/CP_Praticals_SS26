#include <iostream>
#include <vector>
#include <deque>
using namespace std;

int main() {
    int N, K;
    cin >> N >> K;

    vector<int> A(N);
    for (int i = 0; i < N; i++) cin >> A[i];

    deque<int> dq; 

    for (int i = 0; i < N; i++) {
        if (!dq.empty() && dq.front() < i - K + 1)
            dq.pop_front();

        while (!dq.empty() && A[dq.back()] <= A[i])
            dq.pop_back();

        dq.push_back(i);

        if (i >= K - 1) {
            cout << A[dq.front()];
            if (i != N - 1) cout << " ";
        }
    }
    cout << "\n";
    return 0;
}