# Move Zeroes

## Problem
Given an array, move all zeroes to the end while maintaining the relative order of the non-zero elements. The operation should be done in-place.

## Approach
Use two pointers:
- `i` — the position where the next non-zero element should be placed.
- `j` — scans through the array.

For each element `arr[j]`:
- If `arr[j] != 0`, swap `arr[i]` and `arr[j]`, then increment `i`.

After the scan, all non-zero elements are at the front in their original order, and all zeroes are pushed to the back.

## Why it works
Every time we find a non-zero element, we place it at the next available front position (`i`) and advance `i`. Zeroes are simply skipped, so they naturally accumulate at the end.

## Complexity
- **Time:** O(n) — single pass.
- **Space:** O(1) — in-place.

## Example
Input: `arr = [0, 1, 0, 3, 12]`

| j | arr[j] | Action | arr after | i |
|---|--------|--------|-----------|---|
| 0 | 0      | skip   | [0,1,0,3,12] | 0 |
| 1 | 1      | swap arr[0],arr[1] | [1,0,0,3,12] | 1 |
| 2 | 0      | skip   | [1,0,0,3,12] | 1 |
| 3 | 3      | swap arr[1],arr[3] | [1,3,0,0,12] | 2 |
| 4 | 12     | swap arr[2],arr[4] | [1,3,12,0,0] | 3 |

**Output:** `1 3 12 0 0`

## Code
```cpp
#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>arr={0, 1, 0, 3, 12};

    int i=0;
    for(int j=0;j<arr.size();j++){
        if(arr[j]!=0){
            swap(arr[i],arr[j]);
            i++;
        }

    }
    for(int x:arr){
        cout<<x<<" ";

    }
    return 0;
}
```