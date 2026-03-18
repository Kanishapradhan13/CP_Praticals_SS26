# CP Practicals 1 — Analysis & Reflections

## Problem 1 — Dynamic Array Basics

### Problem Summary

Take N user inputs, store them in a vector, and compute the maximum, minimum, and total sum.

### Approach

   Store values in a vector of size N

   Use built-in functions to get max, min, and sum efficiently

### Complexity

Time: O(N)

Space: O(N)

### Reflection

This task showed how useful vectors are when the input size isn’t fixed. Using built-in functions made the code simpler and cleaner compared to manual loops.

![alt text](p1.png)

---

## Problem 2 — Reverse the Array

### Problem Summary

Reverse N numbers and print them.

### Approach

- Store values in a vector

- Use reverse() to reorder

- Print the result

### Complexity

* Time: O(N)

* Space: O(N)

### Reflection

A simple task that highlights how built-in functions like reverse() make code shorter and clearer than writing manual loops.

![alt text](p2.png)

---

## Problem 3 — Remove Duplicates  

### Problem Summary  

Remove duplicate values from N numbers and print only unique elements.  

### Approach  

- Store values in a vector  
- Sort the vector  
- Use `unique()` and `erase()` to remove duplicates  
- Print the result  

### Complexity  

* Time: O(N log N)  
* Space: O(N)  

### Reflection  

I learned that `unique()` doesn’t actually remove duplicates—it just moves them. I needed `erase()` to fully delete them, which made the process much simpler than handling duplicates manually.

![alt text](p3.png)

---

## Problem 4 — Sliding Window Maximum

### Problem Summary  

Find the maximum value in every window of size K as it moves across the array.  

### Approach  

- Use a deque to store indices  
- Remove indices outside the current window from the front  
- Remove smaller elements from the back  
- Add current index  
- The front always gives the maximum  

### Complexity  

* Time: O(N)  
* Space: O(K)  

### Reflection  

I first thought of checking each window, but that was too slow. I learned that using a deque helps keep only useful elements, and removing smaller ones makes it efficient. This idea of a monotonic deque was new to me and very useful.

![alt text](p4.png)

---

## Problem 5 — Balanced Line Problem  

### Problem Summary  

Simulate a queue where elements can be added or removed from both ends, and print the state after each operation.  

### Approach  

- Use a `deque`  
- Perform operations: `push_front`, `push_back`, `pop_front`, `pop_back`  
- Print the deque after each step  

### Complexity  

* Time: O(1) per operation, O(Q × N) overall for printing  
* Space: O(N)  

### Reflection  

I learned how a `deque` allows fast operations on both ends, unlike a vector. I also realized the importance of checking if the deque is empty before removing elements to avoid errors.

![alt text](p5.png)

---

## Problem 6 — K Largest Elements  

### Problem Summary  

Find and print the K largest elements from N numbers in descending order.  

### Approach  

- Use a `priority_queue` (max-heap)  
- Insert all elements  
- Extract top element K times  
- Print each value  

### Complexity  

* Time: O(N log N)  
* Space: O(N)  

### Reflection  

I learned that a priority queue keeps the largest element at the top, making it easy to get the biggest values quickly. This is more efficient than sorting every time.

![alt text](p6.png)

---

## Problem 7 — Running Median  

### Problem Summary  

Find the median after each new number is added to the data stream.  

### Approach  

- Use two heaps: max-heap (left half) and min-heap (right half)  
- Insert elements into the correct heap  
- Balance both heaps  
- Compute median from the top elements  

### Complexity  

* Time: O(log N) per insertion  
* Space: O(N)  

### Reflection  

I found it interesting to use two heaps to track the median. Once I understood how to balance them, getting the median became simple without sorting.

![alt text](p7.png)

---

## Problem 8 — Subset Generation  

### Problem Summary  

Generate all possible subsets of N numbers using bitmasking.  

### Approach  

- Loop from 0 to 2^N - 1  
- Use bits to decide which elements to include  
- Print each subset  

### Complexity  

* Time: O(2^N × N)  
* Space: O(N)  

### Reflection  

I learned that bitmasking is a simple way to generate subsets. Instead of recursion, I used binary patterns to represent selections, which made the solution straightforward.

![alt text](p8.png)

---

## Problem 9 — Count Subsets with Even Sum  

### Problem Summary  

Count how many subsets of N numbers have an even sum.  

### Approach  

- Use bitmask to generate all subsets  
- Calculate sum for each subset  
- Count subsets where sum is even  

### Complexity  

* Time: O(2^N × N)  
* Space: O(N)  

### Reflection  

I noticed this problem becomes easy after subset generation. I just added a sum check. I also learned that if there is at least one odd number, half the subsets will have even sum.

---

## Problem 10 — Count Subsets with Sum Equal to Target  

### Problem Summary  

Count the number of subsets whose sum equals a given target value.  

### Approach  

- For small N, use bitmask to check all subsets  
- For large N, use dynamic programming  
- Build a dp array to track number of ways to form each sum  

### Complexity  

* Time: O(2^N × N) (bitmask), O(N × target) (DP)  
* Space: O(N) (bitmask), O(target) (DP)  

### Reflection  

I learned how dynamic programming avoids recomputing subsets. Building the dp array step by step made the solution efficient compared to the brute-force approach.

![alt text](p10.png)

---
