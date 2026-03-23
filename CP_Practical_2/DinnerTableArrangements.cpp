#include <iostream>
#include <vector>
using namespace std;

int main() {
    int T;
    cout << "Enter number of test cases: ";
    cin >> T;

    while (T--) {
        int N;
        cout << "Enter number of friends (N): ";
        cin >> N;

        vector<int> allergy(N, 0);

        for (int i = 0; i < N; i++) {
            int M;
            cout << "Friend " << i + 1 << " - Enter number of allergies then allergy IDs: ";
            cin >> M;
            for (int j = 0; j < M; j++) {
                int id;
                cin >> id;

                allergy[i] |= (1 << (id - 1));
            }
        }


        if (N == 1) {
            cout << "YES\n";
            continue;
        }

        vector<vector<bool>> compatible(N, vector<bool>(N, false));
        for (int i = 0; i < N; i++)
            for (int j = 0; j < N; j++)
                if (i != j && (allergy[i] & allergy[j]) == 0)
                    compatible[i][j] = true;

    

        int fullMask = (1 << N) - 1;

        vector<vector<bool>> dp(1 << N, vector<bool>(N, false));


        dp[1][0] = true; 

        for (int mask = 1; mask <= fullMask; mask++) {
            for (int last = 0; last < N; last++) {
                if (!dp[mask][last]) continue;

                for (int next = 0; next < N; next++) {

                    if (mask & (1 << next)) continue;

                    if (!compatible[last][next]) continue;
                    dp[mask | (1 << next)][next] = true;
                }
            }
        }

        bool found = false;
        for (int last = 1; last < N; last++) {
            if (dp[fullMask][last] && compatible[last][0]) {
                found = true;
                break;
            }
        }

        cout << (found ? "YES" : "NO") << "\n";
    }

    return 0;
}