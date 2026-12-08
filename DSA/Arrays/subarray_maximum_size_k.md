# Maximum Sum Subarray of Size K

## Problem
Given an array and an integer `k`, find the maximum sum of any contiguous subarray of size exactly `k`.

## Approach
Brute-force sliding window:
1. For each starting index `i` from 0 to `n - k`:
   - Compute the sum of `k` elements starting at `i`: `arr[i] + arr[i+1] + ... + arr[i+k-1]`.
   - Update `maxSum = max(maxSum, sum)`.
2. Print `maxSum`.

## Why it works
Every possible contiguous subarray of size `k` is examined, so the maximum among them is guaranteed to be found.

## Complexity
- **Time:** O(n × k) — for each of O(n) starting positions, we sum k elements.
- **Space:** O(1) — a few integer variables.

> Note: This can be optimized to O(n) using a true sliding window where the sum is updated by subtracting the outgoing element and adding the incoming element.

## Example
Input: `arr = [2, 1, 5, 1, 3, 2]`, `k = 3`

| i | Subarray | Sum | maxSum |
|---|----------|-----|--------|
| 0 | [2, 1, 5] | 8 | 8 |
| 1 | [1, 5, 1] | 7 | 8 |
| 2 | [5, 1, 3] | 9 | 9 |
| 3 | [1, 3, 2] | 6 | 9 |

**Output:** `9`

## Code
```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> arr = {2, 1, 5, 1, 3, 2};
    int k = 3;
    int n = arr.size();
    int maxSum = INT_MIN;

    for (int i = 0; i <= n - k; i++) {
        int sum = 0;

        for (int j = i; j < i + k; j++) {
            sum += arr[j];
        }

        maxSum = max(maxSum, sum);
    }

    cout << maxSum;
    return 0;
}
```