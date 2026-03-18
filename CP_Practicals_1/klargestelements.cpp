#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int n, k;
    cout << "Enter number of elements (N): ";
    cin >> n;
    cout << "Enter K (how many largest to print): ";
    cin >> k;


    priority_queue<int> maxHeap;

    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        maxHeap.push(x);
    }

    cout << "\n" << k << " largest elements: ";
    for (int i = 0; i < k && !maxHeap.empty(); i++) {
        cout << maxHeap.top();
        maxHeap.pop();
        if (i != k - 1) cout << " ";
    }
    cout << endl;

    return 0;
}