# CP Practicals 2 — Analysis & Reflections

---

## Problem 1 — Dinner Table Arrangements

### Problem Summary

Given N friends with allergies, check if they can sit in a circle where no two neighbours share an allergy.

### Approach

   Encode each friend's allergies as a bitmask

   Use bitmask DP to try all seating orders and check if a valid circular arrangement exists

### Complexity

Time: O(2^N × N²)

Space: O(2^N × N)

### Reflection

Bitmask DP was new to me here. Fixing one person in place to handle the circular nature was the key trick — without that you end up counting the same arrangement multiple times.

---

## Problem 2 — Maximum AND Subarray

### Problem Summary

Find the maximum AND value of any subarray of exactly length K.

### Approach

   Build the answer greedily from the most significant bit down

   For each bit, check if any K-length window has all elements satisfying the current candidate

### Complexity

Time: O(30 × N)

Space: O(N)

### Reflection

The hint about MSB to LSB made this click. AND can only clear bits never set them, so locking in the highest bits first is always safe.

---

## Problem 3 — Sliding Window Maximum

### Problem Summary

Print the maximum value in every sliding window of size K across an array of N integers.

### Approach

   Use a deque storing indices in decreasing order of value

   Remove outdated indices from the front and smaller elements from the back as the window slides

### Complexity

Time: O(N)

Space: O(K)

### Reflection

I initially thought of scanning each window which is O(N×K). The deque approach gets it to O(N) by discarding elements that can never be the maximum — each element enters and leaves the deque at most once.

---

## Problem 4 — Maximum in Sliding Window with Updates

### Problem Summary

Same as Problem 3 but with point updates allowed between queries.

### Approach

   Build a segment tree for range max queries and point updates

   Each type 1 query updates a position, each type 2 query finds max over a range of size K

### Complexity

Time: O(N + Q log N)

Space: O(N)

### Reflection

A plain deque breaks when updates are allowed. The segment tree handles both operations in O(log N) which is exactly what's needed here.

---

## Problem 5 — Network Latency

### Problem Summary

Find the shortest path from router 1 to router N in a weighted undirected graph.

### Approach

   Build an adjacency list from the input

   Run Dijkstra's algorithm using a min-heap priority queue

### Complexity

Time: O((N + M) log N)

Space: O(N + M)

### Reflection

Standard Dijkstra problem. The main thing to watch out for is using long long for distances since weights can be large and overflow an int.

---

## Problem 6 — Shortest Path with Toll Booths

### Problem Summary

Travel from booth 1 to booth N, either paying a toll (1 min) or skipping (2 min), with limited coins and at most K skips. Find the minimum time.

### Approach

   DP where dp[i][j] = min time to reach booth i using j skips

   At each booth try both options and track coins remaining to check affordability

### Complexity

Time: O(N × K)

Space: O(N × K)

### Reflection

Looked like a graph problem at first but since movement is always left to right, DP was cleaner. Tracking coins alongside time in the state was the part that took me a moment to figure out.