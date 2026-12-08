# Longest Subarray with Sum Equals K

## Problem
Given an array and an integer `k`, find the length of the longest contiguous subarray whose elements sum to exactly `k`.

## Approach
Brute-force check all subarrays:
1. For each starting index `i` from 0 to n-1:
   - Initialize `sum = 0`.
   - For each ending index `j` from i to n-1:
     - Add `arr[j]` to `sum`.
     - If `sum == k`, update `maxLen = max(maxLen, j - i + 1)`.
2. Print `maxLen`.

## Why it works
Every possible contiguous subarray is examined. Whenever a subarray's sum equals `k`, its length is a candidate for the answer. The maximum length over all such subarrays is the result.

## Complexity
- **Time:** O(n²) — nested loops over all start/end pairs.
- **Space:** O(1) — a few integer variables.

> Note: For arrays with non-negative numbers, this can be optimized to O(n) using a sliding window. For arrays with negative numbers, a prefix-sum + hash map approach gives O(n).

## Example
Input: `arr = [1, 2, 1, 1, 1, 3]`, `k = 3`

Subarrays summing to 3:
- `[1, 2]` (indices 0-1), length 2
- `[2, 1]` (indices 1-2), length 2
- `[1, 1, 1]` (indices 2-4), length 3
- `[3]` (index 5), length 1

**Output:** `3`

## Code
```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> arr = {1, 2, 1, 1, 1, 3};
    int k = 3;
    int n = arr.size();
    int maxLen = 0;

    for (int i = 0; i < n; i++)
    {
        int sum = 0;
        for (int j = i; j < n; j++)
        {
            sum += arr[j];
            if (sum == k)
            {
                maxLen = max(maxLen, j - i + 1);
            }
        }
    }
    cout<<maxLen;
}
```