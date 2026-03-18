#include <iostream>
#include <vector>
#include <algorithm>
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

    sort(arr.begin(), arr.end());

    auto newEnd = unique(arr.begin(), arr.end());
    arr.erase(newEnd, arr.end());

    cout << "\nUnique elements: ";
    for (int i = 0; i < (int)arr.size(); i++) {
        cout << arr[i];
        if (i != (int)arr.size() - 1) cout << " ";
    }
    cout << endl;

    return 0;
}