#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements (N): ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int maxEl = *max_element(arr.begin(), arr.end());
    int minEl = *min_element(arr.begin(), arr.end());
    long long sum = accumulate(arr.begin(), arr.end(), 0LL);

    cout << "\n--- Results ---" << endl;
    cout << "Maximum element : " << maxEl << endl;
    cout << "Minimum element : " << minEl << endl;
    cout << "Sum of elements : " << sum  << endl;

    return 0;
}