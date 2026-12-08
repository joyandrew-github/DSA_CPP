# Right Rotate Array by One

## Problem
Rotate an array to the right by one position. The last element moves to the front, and all other elements shift one position to the right.

## Approach
1. Store the last element in a temporary variable: `temp = arr[n-1]`.
2. Shift every element one position to the right: `arr[i] = arr[i-1]` for `i` from n-1 down to 1.
3. Place the stored last element at the first position: `arr[0] = temp`.

## Why it works
After shifting all elements right by one, the first position becomes vacant. The original last element (saved in `temp`) fills that spot, completing the right rotation.

## Complexity
- **Time:** O(n) — one pass to shift elements.
- **Space:** O(1) — one temporary variable.

## Example
Input: `arr = [1, 2, 3, 4, 5]`

- `temp = 5`
- Shift right: `[1, 1, 2, 3, 4]`
- Place temp at front: `[5, 1, 2, 3, 4]`

**Output:** `5 1 2 3 4`

## Code
```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> arr = {1, 2, 3, 4, 5};
    int n = arr.size();

    int temp = arr[n - 1]; // points to the index 4
    for (int i = n - 1; i > 0; i--)
    {
        arr[i] = arr[i - 1];
    }

    arr[0] = temp;
    for (int x : arr)
    {
        cout << x << " ";
    }
    return 0;
}
```