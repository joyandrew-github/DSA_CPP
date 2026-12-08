# Second Largest Element in an Array

## Problem
Given an array of integers, find the second largest distinct element.

## Approach
Track two values in a single pass:
- `maxi` — the largest element seen so far.
- `second_largest` — the second largest distinct element seen so far.

Initialize both to `INT_MIN`. For each element `arr[i]`:
- If `arr[i] > maxi`: the current max becomes the second largest, and `arr[i]` becomes the new max.
  - `second_largest = maxi; maxi = arr[i];`
- Else if `arr[i] > second_largest && arr[i] != maxi`: update `second_largest = arr[i]`.

## Why it works
Whenever we find a new maximum, the old maximum is a candidate for second largest. When we find an element that is not the maximum but is larger than the current second largest, it becomes the new second largest. The `arr[i] != maxi` check ensures we don't count duplicates of the maximum as the second largest.

## Complexity
- **Time:** O(n) — single pass.
- **Space:** O(1) — two integer variables.

## Example
Input: `arr = [10, 20, 30, 40, 50]`

| i | arr[i] | maxi | second_largest |
|---|--------|------|----------------|
| 0 | 10     | 10   | INT_MIN        |
| 1 | 20     | 20   | 10             |
| 2 | 30     | 30   | 20             |
| 3 | 40     | 40   | 30             |
| 4 | 50     | 50   | 40             |

**Output:** `40`

## Code
```cpp
#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>arr={10,20,30,40,50};
    int maxi=INT_MIN;
    int second_largest=INT_MIN;
    for(int i=1;i<arr.size();i++){
        if(arr[i]>maxi){
            second_largest=maxi;
            maxi=arr[i];
        }
        else if(arr[i]>second_largest && arr[i]!=maxi){
            second_largest=arr[i];
        }
    }
    cout<<second_largest;
    return 0;
}
```