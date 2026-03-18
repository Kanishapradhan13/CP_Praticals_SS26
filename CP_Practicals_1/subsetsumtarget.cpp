#include <iostream>
#include <vector>
using namespace std;

int countBitmask(const vector<int>& arr, int n, int target) {
    int total = 1 << n;
    int count = 0;
    for (int mask = 0; mask < total; mask++) {
        int sum = 0;
        for (int i = 0; i < n; i++) {
            if (mask & (1 << i)) {
                sum += arr[i];
            }
        }
        if (sum == target) count++;
    }
    return count;
}


int countDP(const vector<int>& arr, int n, int target) {
    if (target < 0) return 0;

    vector<int> dp(target + 1, 0);
    dp[0] = 1; 

    for (int i = 0; i < n; i++) {
        for (int j = target; j >= arr[i]; j--) {
            dp[j] += dp[j - arr[i]];
        }
    }
    return dp[target];
}

int main() {
    int n, target;
    cout << "Enter number of elements (N): ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter target sum: ";
    cin >> target;

    int result;
    if (n <= 20) {
        result = countBitmask(arr, n, target);
        cout << "\n[Bitmask approach used — N is small]" << endl;
    } else {
        result = countDP(arr, n, target);
        cout << "\n[Dynamic Programming approach used — N is large]" << endl;
    }

    cout << "Number of subsets with sum equal to " << target << ": " << result << endl;

    return 0;
}