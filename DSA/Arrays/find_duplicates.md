# Find Duplicates in an Array

## Problem
Given an array of integers, find all elements that appear more than once and print them.

## Approach
Use two hash sets:
- `seen` — tracks all elements encountered so far.
- `duplicate` — tracks elements that have been seen before (i.e., duplicates).

For each element `arr[i]`:
- If it is already in `seen`, insert it into `duplicate`.
- Otherwise, insert it into `seen`.

Finally, print all elements in `duplicate`.

## Why it works
A set provides O(1) average insertion and lookup. The first time we see a value, it goes into `seen`. The second time, it's already in `seen`, so it's a duplicate and goes into `duplicate`. Using a set for `duplicate` ensures each duplicate value is printed only once.

## Complexity
- **Time:** O(n) — single pass with O(1) average set operations.
- **Space:** O(n) — sets may store up to n elements.

## Example
Input: `arr = [1, 2, 3, 2, 4, 1, 5]`

| i | arr[i] | seen before? | seen set | duplicate set |
|---|--------|--------------|----------|---------------|
| 0 | 1      | No           | {1}      | {}            |
| 1 | 2      | No           | {1,2}    | {}            |
| 2 | 3      | No           | {1,2,3}  | {}            |
| 3 | 2      | Yes          | {1,2,3}  | {2}           |
| 4 | 4      | No           | {1,2,3,4}| {2}           |
| 5 | 1      | Yes          | {1,2,3,4}| {2,1}         |
| 6 | 5      | No           | {1,2,3,4,5}| {2,1}       |

**Output:** `1 2` (order may vary since sets are unordered)

## Code
```cpp
#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {1, 2, 3, 2, 4, 1, 5};

    unordered_set<int>seen;
    unordered_set<int>duplicate;
    for(int i=0;i<arr.size();i++){
        if(seen.find(arr[i])!=seen.end()){
            duplicate.insert(arr[i]);
        }
        else{
            seen.insert(arr[i]);
        }
    }
    for(int x:duplicate){
        cout<<x<<" ";
    }
    return 0;
}
```