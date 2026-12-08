# Remove Duplicates from Sorted Array

## Problem
Given a sorted array, remove duplicates in-place such that each unique element appears only once. Return the count of unique elements and print the modified array up to that count.

## Approach
Use the two-pointer technique:
- `i` — points to the last unique element placed in the result region.
- `j` — scans through the array.

1. If the array is empty, return 0.
2. Initialize `i = 0`.
3. For each `j` from 1 to n-1:
   - If `arr[j] != arr[i]`, increment `i` and set `arr[i] = arr[j]`.
   - If equal, skip (duplicate).
4. The first `i + 1` elements are the unique elements. Print them and the count `i + 1`.

## Why it works
Since the array is sorted, all duplicates are adjacent. The two-pointer approach copies each new distinct value to the next position in the result region, compacting the array in-place.

## Complexity
- **Time:** O(n) — single pass.
- **Space:** O(1) — in-place modification.

## Example
Input: `arr = [1, 1, 2, 2, 3]`

| j | arr[j] | arr[j] != arr[i]? | Action | arr after | i |
|---|--------|-------------------|--------|-----------|---|
| 1 | 1      | No                | skip   | [1,1,2,2,3] | 0 |
| 2 | 2      | Yes               | i=1, arr[1]=2 | [1,2,2,2,3] | 1 |
| 3 | 2      | No                | skip   | [1,2,2,2,3] | 1 |
| 4 | 3      | Yes               | i=2, arr[2]=3 | [1,2,3,2,3] | 2 |

**Output:** `1 2 3` and `Unique Elements count: 3`

## Code
```cpp
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> arr = {1, 1, 2, 2, 3};
    // Approach:Two pointer
    if (arr.empty())
    {
        return 0;
    }
    int i = 0;
    for (int j = 1; j < arr.size(); j++)
    {   
        //same element -> do nothing
        //diff element --> i++ arr[i] = arr[j];
        if (arr[j] != arr[i])
        {
            i++;
            arr[i] = arr[j];
        }
    }
    for (int x = 0; x <= i; x++)
    {
        cout << arr[x] << " "<<endl;
    }
    cout << "Unique Elements count" << i + 1;
    return 0;
}
```