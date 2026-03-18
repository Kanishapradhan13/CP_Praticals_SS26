#include <iostream>
#include <queue>
#include <iomanip>
using namespace std;

int main() {
    
    priority_queue<int> maxHeap;                            
    priority_queue<int, vector<int>, greater<int>> minHeap; 

    int n;
    cout << "Enter number of elements (N): ";
    cin >> n;

    cout << "Enter " << n << " integers one by one:" << endl;

    for (int i = 0; i < n; i++) {
        int x;
        cout << "  Element " << i + 1 << ": ";
        cin >> x;

        if (maxHeap.empty() || x <= maxHeap.top()) {
            maxHeap.push(x);
        } else {
            minHeap.push(x);
        }

        if (maxHeap.size() > minHeap.size() + 1) {
            minHeap.push(maxHeap.top());
            maxHeap.pop();
        } else if (minHeap.size() > maxHeap.size()) {
            maxHeap.push(minHeap.top());
            minHeap.pop();
        }

        
        double median;
        if (maxHeap.size() == minHeap.size()) {
            median = (maxHeap.top() + minHeap.top()) / 2.0;
        } else {
            median = maxHeap.top();
        }

        cout << "  Running median after " << i + 1 << " element(s): "
             << fixed << setprecision(1) << median << endl;
    }

    return 0;
}