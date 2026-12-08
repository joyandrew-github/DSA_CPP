# Linear Search

## Problem
Given an array and a target value, find the index of the target in the array. Return "Not found" if the target is absent.

## Approach
Scan the array from left to right. For each index `i`, check if `arr[i] == target`. If found, print the index and stop. If the loop completes without a match, print "Not found".

## Why it works
Every element is checked exactly once, so if the target exists in the array, it will be found.

## Complexity
- **Time:** O(n) — worst case checks all n elements.
- **Space:** O(1) — no extra space.

## Example
Input: `arr = [10, 50, 20, 70, 30]`, `target = 50`

| i | arr[i] | Match? |
|---|--------|--------|
| 0 | 10     | No     |
| 1 | 50     | Yes → output index 1 |

**Output:** `Found at index 1`

## Code
```cpp
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> arr = {10, 50, 20, 70, 30};
    int target = 50;

    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] == target) {
            cout << "Found at index " << i;
            return 0;
        }
    }

    cout << "Not found";
    return 0;
}
```