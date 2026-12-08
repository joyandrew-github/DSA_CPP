# Binary Search

## Problem
Given a sorted array and a target value, find the index of the target in the array. Return "Not found" if the target is absent.

## Approach
Binary search works on sorted arrays by repeatedly dividing the search interval in half:

1. Initialize `low = 0` and `high = n - 1`.
2. While `low <= high`:
   - Compute `mid = low + (high - low) / 2` (avoids overflow).
   - If `arr[mid] == target`, return `mid`.
   - If `arr[mid] < target`, the target is in the right half: `low = mid + 1`.
   - If `arr[mid] > target`, the target is in the left half: `high = mid - 1`.
3. If the loop ends without finding the target, output "Not found".

## Why it works
Each comparison eliminates half of the remaining search space, so the search converges quickly.

## Complexity
- **Time:** O(log n) — halving the search space each step.
- **Space:** O(1) — iterative, no extra space.

## Example
Input: `arr = [10, 20, 30, 40, 50, 60, 70]`, `target = 30`

| low | high | mid | arr[mid] | Action |
|-----|------|-----|----------|--------|
| 0   | 6    | 3   | 40       | 40 > 30 → high = 2 |
| 0   | 2    | 1   | 20       | 20 < 30 → low = 2 |
| 2   | 2    | 2   | 30       | Found at index 2 |

**Output:** `Found at Index :2`

## Code
```cpp
#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr={10, 20, 30, 40, 50, 60, 70};
    int target=30;

    int low=0;
    int high=arr.size()-1;
    while(low<=high){
        int mid=low+(high-low)/2;

        if(arr[mid]==target){
            cout<<"Found at Index :"<<mid;
            return 0;
        }
        else if(arr[mid]<target){
            low=mid+1;
        }else if(arr[mid]>target){
            high=mid-1;
        }
    }
    cout<<"Not found";
    return 0;

}
```