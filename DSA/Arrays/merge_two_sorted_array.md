# Merge Two Sorted Arrays

## Problem
Given two sorted arrays, merge them into a single sorted array containing all elements from both.

## Approach
The active code uses a simple approach:
1. Copy all elements of `arr1` into a result vector `res`.
2. Append all elements of `arr2` to `res`.
3. Sort `res` using `std::sort`.
4. Print the sorted result.

A commented-out two-pointer approach is also shown, which merges in O(n + m) by comparing the front elements of both arrays and picking the smaller one, then appending any remaining elements.

## Why it works
Combining both arrays and sorting produces a correctly sorted merged array. The two-pointer approach (commented out) is more efficient for already-sorted inputs since it exploits the sorted order.

## Complexity
- **Time:** O((n + m) log(n + m)) for the sort-based approach; O(n + m) for the two-pointer approach.
- **Space:** O(n + m) for the result array.

## Example
Input: `arr1 = [1, 3, 5]`, `arr2 = [2, 4, 6]`

- Combined: `[1, 3, 5, 2, 4, 6]`
- Sorted: `[1, 2, 3, 4, 5, 6]`

**Output:** `1 2 3 4 5 6`

## Code
```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> arr1 = {1, 3, 5};
    vector<int> arr2 = {2, 4, 6};
    vector<int> res=arr1;
    for(int n:arr2){
        res.push_back(n);
    }
    sort(res.begin(),res.end());

    for(int x:res){
        cout<<x<<" ";
    }

    return 0;
}
```