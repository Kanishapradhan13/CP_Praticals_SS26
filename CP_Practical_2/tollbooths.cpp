#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main() {
    int N, M, K;
    cin >> N >> M >> K;

    vector<int> toll(N + 1);
    for (int i = 1; i <= N; i++) cin >> toll[i];

    const int INF = INT_MAX / 2;


    vector<vector<int>> dp(N + 1, vector<int>(K + 1, INF));

    vector<vector<int>> coins(N + 1, vector<int>(K + 1, -1));

    // Start at booth 1
    dp[1][0] = 0;
    coins[1][0] = M;

    for (int i = 1; i < N; i++) {
        for (int j = 0; j <= K; j++) {
            if (dp[i][j] == INF) continue;
            int curTime  = dp[i][j];
            int curCoins = coins[i][j];


            if (curCoins >= toll[i]) {
                int newTime  = curTime + 1;
                int newCoins = curCoins - toll[i];

                if (newTime < dp[i+1][j] ||
                   (newTime == dp[i+1][j] && newCoins > coins[i+1][j])) {
                    dp[i+1][j]    = newTime;
                    coins[i+1][j] = newCoins;
                }
            }


            if (j < K) {
                int newTime  = curTime + 2;
                int newCoins = curCoins;
                if (newTime < dp[i+1][j+1] ||
                   (newTime == dp[i+1][j+1] && newCoins > coins[i+1][j+1])) {
                    dp[i+1][j+1]    = newTime;
                    coins[i+1][j+1] = newCoins;
                }
            }
        }
    }


    int ans = INF;
    for (int j = 0; j <= K; j++) {
        if (dp[N][j] < ans) ans = dp[N][j];
    }

    cout << (ans == INF ? -1 : ans) << "\n";

    return 0;
}