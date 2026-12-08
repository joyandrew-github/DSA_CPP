# Minimum in Rotated Sorted Array

## Problem
Given a sorted array that has been rotated at some pivot (e.g., `[3, 4, 5, 1, 2]`), find the minimum element. The array contains distinct elements.

## Approach
Use binary search. The key insight is that in a rotated sorted array, one half is always sorted, and the minimum lies in the unsorted half:

1. Initialize `low = 0`, `high = n - 1`.
2. While `low < high`:
   - Compute `mid = low + (high - low) / 2`.
   - If `nums[mid] > nums[high]`, the minimum is in the right half (mid+1 to high): set `low = mid + 1`.
   - Otherwise, the minimum is in the left half including mid: set `high = mid`.
3. When `low == high`, `nums[low]` is the minimum.

## Why it works
If `nums[mid] > nums[high]`, the rotation pivot (and thus the minimum) must be to the right of `mid`. Otherwise, the right half is sorted and the minimum is at `mid` or to its left. This halves the search space each iteration.

## Complexity
- **Time:** O(log n) — binary search halves the range each step.
- **Space:** O(1) — iterative, no extra space.

## Example
Input: `nums = [3, 4, 5, 1, 2]`

| low | high | mid | nums[mid] | nums[high] | Comparison | Action |
|-----|------|-----|-----------|------------|------------|--------|
| 0   | 4    | 2   | 5         | 2          | 5 > 2      | low = 3 |
| 3   | 4    | 3   | 1         | 2          | 1 ≤ 2      | high = 3 |
| 3   | 3    | —   | —         | —          | low == high | stop |

**Output:** `1`

## Code
```cpp
#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int>nums= {3, 4, 5, 1, 2};

    int low=0;
    int high=nums.size()-1;

    while(low<high){
        int mid=low+(high-low)/2;

        if(nums[mid]>nums[high]){
            low=mid+1;
        }
        else{
            high=mid;
        }

    }
    cout<<nums[low];

    return 0;
}
```