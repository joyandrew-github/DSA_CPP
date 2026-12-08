# Intersection of Two Arrays

## Problem
Given two arrays, find the elements that are common to both (their intersection). Print each common element only once.

## Approach
1. Insert all elements of `arr1` into a set `s` (removes duplicates within `arr1` and enables fast lookup).
2. Iterate through `arr2`. For each element `x`, if `x` exists in `s`, insert it into a result set `res`.
3. Print all elements of `res`.

Using a set for `res` ensures each common element is printed only once, even if it appears multiple times in `arr2`.

## Why it works
Set lookup is O(1) on average. An element is in the intersection iff it appears in both arrays. Checking membership in `s` tells us if the element was in `arr1`; iterating `arr2` covers the second array.

## Complexity
- **Time:** O(n + m) where n = arr1.size(), m = arr2.size().
- **Space:** O(n + m) for the sets.

## Example
Input: `arr1 = [1, 2, 2, 3, 4]`, `arr2 = [2, 3, 5, 6]`

- `s` from arr1: `{1, 2, 3, 4}`
- Scan arr2:
  - 2 ∈ s → res = {2}
  - 3 ∈ s → res = {2, 3}
  - 5 ∉ s → skip
  - 6 ∉ s → skip

**Output:** `2 3`

## Code
```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> arr1 = {1, 2, 2, 3, 4};
    vector<int> arr2 = {2, 3, 5, 6};

    set<int>s(arr1.begin(),arr1.end());
    set<int>res;

    for(int x:arr2){
        if(s.find(x)!=s.end()){
            res.insert(x);
        }
    }
    for(int x:res){
        cout<<x<<" ";
    }
    return 0;
}
```