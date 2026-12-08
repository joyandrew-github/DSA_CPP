# Max Consecutive Ones

## Problem
Given a binary array, find the maximum number of consecutive 1's in the array.

## Approach
Traverse the array while maintaining two counters:
- `count` — the current streak of consecutive 1's.
- `maxi_count` — the maximum streak seen so far.

For each element:
- If it is `1`, increment `count` and update `maxi_count = max(maxi_count, count)`.
- If it is `0`, reset `count = 0` (the streak is broken).

## Why it works
Every time we see a 1, the current streak grows. When we see a 0, the streak ends and resets. The maximum over all streaks is the answer.

## Complexity
- **Time:** O(n) — single pass.
- **Space:** O(1) — two integer variables.

## Example
Input: `nums = [1, 1, 0, 1, 1, 1]`

| i | nums[i] | count | maxi_count |
|---|---------|-------|------------|
| 0 | 1       | 1     | 1          |
| 1 | 1       | 2     | 2          |
| 2 | 0       | 0     | 2          |
| 3 | 1       | 1     | 2          |
| 4 | 1       | 2     | 2          |
| 5 | 1       | 3     | 3          |

**Output:** `3`

## Code
```cpp
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> nums = {1, 1, 0, 1, 1, 1};
    int count=0;
    int maxi_count=0;
    for(int i=0;i<nums.size();i++){
        if(nums[i]==1){
            count++;
            maxi_count=max(count,maxi_count);
        }
        else{
            count=0;
        }

    }
    cout<<maxi_count;
    return 0;
}
```