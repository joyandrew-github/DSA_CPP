# Left Rotate Array by K Positions

## Problem
Rotate an array to the left by `k` positions. Elements that fall off the front wrap around to the back.

## Approach
Use the **reversal algorithm**:

1. Normalize `k = k % n` to handle cases where `k >= n`.
2. Reverse the first `k` elements.
3. Reverse the remaining `n - k` elements.
4. Reverse the entire array.

## Why it works
Reversing the first `k` and the remaining `n-k` parts separately puts each part in reverse order but in the correct relative positions. Reversing the whole array then restores the correct order within each part while placing the first `k` elements at the end — achieving a left rotation.

## Complexity
- **Time:** O(n) — three linear reversals.
- **Space:** O(1) — in-place.

## Example
Input: `arr = [1, 2, 3, 4, 5, 6, 7]`, `k = 3`

- Normalize: `k = 3 % 7 = 3`
- Reverse first 3: `[3, 2, 1, 4, 5, 6, 7]`
- Reverse remaining 4: `[3, 2, 1, 7, 6, 5, 4]`
- Reverse all: `[4, 5, 6, 7, 1, 2, 3]`

**Output:** `4 5 6 7 1 2 3`

## Code
```cpp
#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> arr = {1, 2, 3, 4, 5, 6, 7};
    int k = 3;
    int n = arr.size();

    k=k%n;
    reverse(arr.begin(),arr.begin()+k);
    reverse(arr.begin()+k,arr.end());
    reverse(arr.begin(),arr.end());
    for(int x:arr){
        cout<<x<<" ";
    }
    return 0;
}
```