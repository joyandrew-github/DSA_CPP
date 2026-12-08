# Two Sum

## Problem
Given an array of integers and a target value, return the indices of two numbers such that they add up to the target. You may assume each input has exactly one solution, and you may not use the same element twice.

## Approach
Two approaches are shown:

### 1. Brute Force (commented out)
Use two nested loops to check every pair `(i, j)` where `i < j`. If `arr[i] + arr[j] == target`, return the indices.
- **Time:** O(n²)
- **Space:** O(1)

### 2. Optimized using Hash Map
Iterate through the array once. For each element `arr[i]`, compute the complement `need = target - arr[i]`. If `need` is already in the map, we have found the pair — return its stored index and the current index `i`. Otherwise, store `arr[i]` with its index in the map for future lookups.

## Why it works
If `arr[i] + arr[j] == target`, then `arr[j] = target - arr[i]`. When we reach index `j`, the value `arr[i]` (its complement) is already in the map, so we can instantly find the matching pair.

## Complexity
- **Time:** O(n) — single pass, O(1) average map lookups.
- **Space:** O(n) — hash map stores up to n elements.

## Example
Input: `arr = [2, 7, 11, 15]`, `target = 9`

| i | arr[i] | need = 9 - arr[i] | Map before | Action |
|---|--------|-------------------|------------|--------|
| 0 | 2      | 7                 | {}         | store 2→0 |
| 1 | 7      | 2                 | {2:0}      | 2 found at index 0 → output `0 1` |

**Output:** `0 1`

## Code
```cpp
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main() {
    vector<int> arr = {2, 7, 11, 15};
    int target = 9;
    unordered_map<int,int>mp;
    for(int i=0;i<arr.size();i++){
        int need=target-arr[i];
        if(mp.find(need)!=mp.end()){
            cout<<mp[need]<<" "<<i;
        }
        mp[arr[i]]=i;
    }
    return 0;
}
```