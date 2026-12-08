# Search in Rotated Sorted Array

## Problem
Given a sorted array that has been rotated at an unknown pivot, and a target value, find the index of the target. Return -1 if not found. The array contains distinct elements.

## Approach
Modified binary search. At each step, one half of the array is guaranteed to be sorted:

1. Initialize `left = 0`, `right = n - 1`.
2. While `left <= right`:
   - Compute `mid = left + (right - left) / 2`.
   - If `nums[mid] == target`, return `mid`.
   - **Left half is sorted** (`nums[left] <= nums[mid]`):
     - If `nums[left] <= target < nums[mid]`, the target is in the left half: `right = mid - 1`.
     - Otherwise, search the right half: `left = mid + 1`.
   - **Right half is sorted** (`nums[left] > nums[mid]`):
     - If `nums[mid] < target <= nums[right]`, the target is in the right half: `left = mid + 1`.
     - Otherwise, search the left half: `right = mid - 1`.
3. If the loop ends, return -1.

## Why it works
By identifying which half is sorted, we can determine whether the target lies within that sorted half's range. If it does, we search there; otherwise, it must be in the other half. This preserves the O(log n) behavior of binary search.

## Complexity
- **Time:** O(log n) — binary search halves the range each step.
- **Space:** O(1) — iterative, no extra space.

## Example
Input: `nums = [4, 5, 6, 7, 0, 1, 2]`, `target = 0`

| left | right | mid | nums[mid] | Sorted half | Target in sorted half? | Action |
|------|-------|-----|-----------|-------------|------------------------|--------|
| 0    | 6     | 3   | 7         | Left [4,5,6,7] | 0 not in [4,7] | left = 4 |
| 4    | 6     | 5   | 1         | Right [1,2] | 0 not in [1,2] | right = 4 |
| 4    | 4     | 4   | 0         | — | Found | return 4 |

**Output:** `4`

## Code
```cpp
#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int>nums={4, 5, 6, 7, 0, 1, 2};
    int target=0;
    //binary search
    int left=0; //first index of the array.
    int right=nums.size()-1;  //last index of the array, because there are 7 elements.

    while(left<=right){
        int mid=left+(right-left)/2;
        
        //mid element is target
        if(nums[mid]==target){
            cout<<mid;
            return 0;
        }

        //left half
        if(nums[left]<=nums[mid]){
            if(nums[left]<=target && target<nums[mid]){
                right=mid-1;
            }
            else{
                left=mid+1;
            }
        }

        //right half
        else {
            if(nums[mid]<target && target<=nums[right]){
                left=mid+1;
            }
            else {
                right=mid-1;
            }
        }
    
    }
    cout<<"-1";
    return 0;
}
```