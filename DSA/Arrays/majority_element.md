# Majority Element (Boyer-Moore Voting Algorithm)

## Problem
Given an array, find the majority element — the element that appears more than ⌊n/2⌋ times. It is guaranteed that a majority element exists.

## Approach
Boyer-Moore Voting Algorithm maintains a `candidate` and a `count`:

1. Initialize `candidate = 0`, `count = 0`.
2. For each element `x`:
   - If `count == 0`, set `candidate = x`.
   - If `x == candidate`, increment `count`.
   - Otherwise, decrement `count`.
3. After the pass, `candidate` holds the majority element.

## Why it works
The algorithm works on the principle that if we cancel out each occurrence of the majority element with a different element, the majority element will still remain because it appears more than half the time. The `count` tracks the net surplus of the current candidate over all other elements seen so far.

## Complexity
- **Time:** O(n) — single pass.
- **Space:** O(1) — two integer variables.

## Example
Input: `nums = [2, 2, 1, 1, 2, 2, 2]`

| x | count before | candidate before | Action | count after | candidate after |
|---|--------------|------------------|--------|-------------|-----------------|
| 2 | 0            | 0                | count==0 → candidate=2; x==candidate → count++ | 1 | 2 |
| 2 | 1            | 2                | x==candidate → count++ | 2 | 2 |
| 1 | 2            | 2                | x≠candidate → count-- | 1 | 2 |
| 1 | 1            | 2                | x≠candidate → count-- | 0 | 2 |
| 2 | 0            | 2                | count==0 → candidate=2; x==candidate → count++ | 1 | 2 |
| 2 | 1            | 2                | x==candidate → count++ | 2 | 2 |
| 2 | 2            | 2                | x==candidate → count++ | 3 | 2 |

**Output:** `2`

## Code
```cpp
#include <iostream>
#include <vector>
using namespace std;
//Boyer Moore voting algorithm
int main() {
    vector<int> nums = {2, 2, 1, 1, 2, 2, 2};

    int candidate = 0;
    int count = 0;

    for (int x : nums) {
        if (count == 0) {
            candidate = x;
        }

        if (x == candidate) {
            count++;
        } else {
            count--;
        }
    }

    cout << candidate;

    return 0;
}
```