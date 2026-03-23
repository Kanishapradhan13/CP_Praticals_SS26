#include <iostream>
#include <vector>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N, K;
        cin >> N >> K;

        vector<int> A(N);
        for (int i = 0; i < N; i++) cin >> A[i];

        int result = 0;


        for (int bit = 29; bit >= 0; bit--) {
            int candidate = result | (1 << bit);

            int count = 0;
            bool found = false;

            for (int i = 0; i < N; i++) {
                if ((A[i] & candidate) == candidate) {
                    count++;
                } else {
                    count = 0;
                }
                if (count >= K) {
                    found = true;
                    break;
                }
            }

            if (found) result = candidate;
        }

        cout << result << "\n";
    }

    return 0;
}