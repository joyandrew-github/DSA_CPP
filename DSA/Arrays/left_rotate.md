# Left Rotate Array by One

## Problem
Rotate an array to the left by one position. The first element moves to the end, and all other elements shift one position to the left.

## Approach
1. Store the first element in a temporary variable: `temp = arr[0]`.
2. Shift every element one position to the left: `arr[i-1] = arr[i]` for `i` from 1 to n-1.
3. Place the stored first element at the last position: `arr[n-1] = temp`.

## Why it works
After shifting all elements left by one, the last position becomes vacant. The original first element (saved in `temp`) fills that spot, completing the left rotation.

## Complexity
- **Time:** O(n) — one pass to shift elements.
- **Space:** O(1) — one temporary variable.

## Example
Input: `arr = [1, 2, 3, 4, 5]`

- `temp = 1`
- Shift: `[2, 3, 4, 5, 5]`
- Place temp at end: `[2, 3, 4, 5, 1]`

**Output:** `2 3 4 5 1`

## Code
```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> arr = {1, 2, 3, 4, 5};
    int n = arr.size();
    int temp=arr[0];

    for(int i=1;i<n;i++){
        arr[i-1]=arr[i];
    }
    arr[n-1]=temp;
    for(int x:arr){
        cout<<x<<" ";
    }
    return 0;
}
```