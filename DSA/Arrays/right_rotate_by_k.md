# Right Rotate Array by K Positions

## Problem
Rotate an array to the right by `k` positions. Elements that fall off the end wrap around to the front.

## Approach
Use the **reversal algorithm**:

1. Normalize `k = k % n` to handle cases where `k >= n` (rotating by `n` brings the array back to original).
2. Reverse the entire array.
3. Reverse the first `k` elements.
4. Reverse the remaining `n - k` elements.

## Why it works
Reversing the whole array puts the last `k` elements at the front (but in reverse order) and the first `n-k` elements at the back (also reversed). Reversing the two parts individually restores their internal order, giving the correct right rotation.

## Complexity
- **Time:** O(n) — three linear reversals.
- **Space:** O(1) — in-place.

## Example
Input: `arr = [1, 2, 3, 4, 5, 6, 7]`, `k = 3`

- Normalize: `k = 3 % 7 = 3`
- Reverse all: `[7, 6, 5, 4, 3, 2, 1]`
- Reverse first 3: `[5, 6, 7, 4, 3, 2, 1]`
- Reverse remaining 4: `[5, 6, 7, 1, 2, 3, 4]`

**Output:** `5 6 7 1 2 3 4`

## Code
```cpp
#include<bits/stdc++.h>
using namespace std;
int main() {
    vector<int> arr = {1, 2, 3, 4, 5, 6, 7}; //o/p->5 6 7 1 2 3 4

    int k = 3;
    int n = arr.size();

    k=k%n; //to prevent unnecessary rotations

    reverse(arr.begin(),arr.end());
    reverse(arr.begin(),arr.begin()+k);
    reverse(arr.begin()+k,arr.end());

    for(int x:arr){
        cout<<x<<" ";
    }
    return 0;
}
```