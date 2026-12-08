# Maximum Subarray (Kadane's Algorithm)

## Problem
Given an integer array, find the contiguous subarray (containing at least one number) with the largest sum, and return that sum.

## Approach
Kadane's algorithm maintains two variables while scanning the array:

1. **`curr_sum`** — the maximum sum of a subarray ending at the current position.
2. **`maxi_sum`** — the overall maximum sum seen so far.

For each element `arr[i]` (starting from index 1):
- `curr_sum = max(arr[i], curr_sum + arr[i])` — either start a new subarray at `i`, or extend the previous subarray.
- `maxi_sum = max(maxi_sum, curr_sum)` — update the global maximum if needed.

## Why it works
At each position, the best subarray ending there is either just the current element (if the previous running sum is negative and drags us down) or the current element appended to the best subarray ending at the previous position. The global answer is the maximum over all ending positions.

## Complexity
- **Time:** O(n) — one pass.
- **Space:** O(1) — two integer variables.

## Example
Input: `arr = [-2, 1, -3, 4, -1, 2, 1, -5, 4]`

| i | arr[i] | curr_sum | maxi_sum |
|---|--------|----------|----------|
| 0 | -2     | -2       | -2       |
| 1 | 1      | max(1, -1)=1 | 1    |
| 2 | -3     | max(-3, -2)=-2 | 1 |
| 3 | 4      | max(4, 2)=4 | 4    |
| 4 | -1     | max(-1, 3)=3 | 4    |
| 5 | 2      | max(2, 5)=5 | 5    |
| 6 | 1      | max(1, 6)=6 | 6    |
| 7 | -5     | max(-5, 1)=1 | 6    |
| 8 | 4      | max(4, 5)=5 | 6    |

**Output:** `6` (subarray `[4, -1, 2, 1]`)

## Code
```cpp
#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    int curr_sum=arr[0];
    int maxi_sum=arr[0];
    for(int i=1;i<arr.size();i++){
        curr_sum=max(arr[i],curr_sum+arr[i]);  //calculate curr subarray sum
        maxi_sum=max(maxi_sum,curr_sum);
    }
    cout<<maxi_sum;
    return 0;
}
```