# Missing Number

## Problem
Given an array containing n distinct numbers taken from the range [0, n], find the one number that is missing from the range.

## Approach
Use the sum formula:
1. Let `n = arr.size()`. The complete range [0, n] has n+1 numbers.
2. Expected sum of 0 to n: `expectedSum = n * (n + 1) / 2`.
3. Compute the actual sum of array elements: `actualSum`.
4. The missing number is `expectedSum - actualSum`.

## Why it works
The sum of all numbers from 0 to n is fixed. Subtracting the sum of the array elements (which contains all numbers except the missing one) leaves exactly the missing number.

## Complexity
- **Time:** O(n) — one pass to compute the actual sum.
- **Space:** O(1) — a few integer variables.

## Example
Input: `arr = [3, 0, 1]`

- `n = 3`
- `expectedSum = 3 * 4 / 2 = 6`
- `actualSum = 3 + 0 + 1 = 4`
- Missing = `6 - 4 = 2`

**Output:** `2`

## Code
```cpp
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> arr = {3, 0, 1};

    int n = arr.size();
    int expectedSum = n * (n + 1) / 2;

    int actualSum = 0;

    for (int i = 0; i < arr.size(); i++) {
        actualSum += arr[i];
    }

    cout << expectedSum - actualSum;

    return 0;
}
```