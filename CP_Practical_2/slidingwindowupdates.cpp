#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

vector<int> seg;
int segN;

void build(vector<int>& A, int node, int start, int end) {
    if (start == end) {
        seg[node] = A[start];
    } else {
        int mid = (start + end) / 2;
        build(A, 2*node, start, mid);
        build(A, 2*node+1, mid+1, end);
        seg[node] = max(seg[2*node], seg[2*node+1]);
    }
}

void update(int node, int start, int end, int idx, int val) {
    if (start == end) {
        seg[node] = val;
    } else {
        int mid = (start + end) / 2;
        if (idx <= mid) update(2*node, start, mid, idx, val);
        else            update(2*node+1, mid+1, end, idx, val);
        seg[node] = max(seg[2*node], seg[2*node+1]);
    }
}

int query(int node, int start, int end, int l, int r) {
    if (r < start || end < l) return INT_MIN;
    if (l <= start && end <= r) return seg[node];
    int mid = (start + end) / 2;
    return max(query(2*node, start, mid, l, r),
               query(2*node+1, mid+1, end, l, r));
}

int main() {
    int N, K, Q;
    cin >> N >> K >> Q;

    vector<int> A(N);
    for (int i = 0; i < N; i++) cin >> A[i];

    seg.assign(4 * N, INT_MIN);
    build(A, 1, 0, N - 1);

    while (Q--) {
        int type;
        cin >> type;

        if (type == 1) {
            int pos, val;
            cin >> pos >> val;
            // pos is 0-based
            A[pos] = val;
            update(1, 0, N - 1, pos, val);
        } else {
            int i;
            cin >> i;
            i--; 
            int l = i - K + 1;
            int r = i;
            cout << query(1, 0, N - 1, l, r) << "\n";
        }
    }

    return 0;
}