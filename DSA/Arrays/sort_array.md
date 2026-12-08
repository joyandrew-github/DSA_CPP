# Sort an Array of 0s, 1s, and 2s (Dutch National Flag)

## Problem
Given an array containing only 0s, 1s, and 2s, sort it in-place so that all 0s come first, followed by all 1s, then all 2s.

## Approach
Two approaches are shown:

### 1. Counting approach (commented out)
Count the number of 0s, 1s, and 2s, then overwrite the array with that many 0s, then 1s, then 2s.
- **Time:** O(n) — two passes.
- **Space:** O(1).

### 2. Dutch National Flag algorithm (active, three pointers)
Use three pointers:
- `low` — boundary for 0s (elements before `low` are 0).
- `mid` — current element under examination.
- `high` — boundary for 2s (elements after `high` are 2).

While `mid <= high`:
- If `arr[mid] == 0`: swap `arr[low]` and `arr[mid]`, then `low++`, `mid++`.
- If `arr[mid] == 1`: just `mid++` (1s belong in the middle).
- If `arr[mid] == 2`: swap `arr[mid]` and `arr[high]`, then `high--` (do not increment `mid` because the swapped element needs re-examination).

## Why it works
The algorithm partitions the array into four regions: `[0, low)` = 0s, `[low, mid)` = 1s, `[mid, high]` = unknown, `(high, n)` = 2s. Each swap expands the known regions and shrinks the unknown region until `mid` crosses `high`.

## Complexity
- **Time:** O(n) — single pass.
- **Space:** O(1) — in-place.

## Example
Input: `arr = [2, 0, 1, 2, 1, 0]`

| mid | arr[mid] | low | high | Action | arr after |
|-----|----------|-----|------|--------|-----------|
| 0   | 2        | 0   | 5    | swap arr[0],arr[5]; high-- | [0, 0, 1, 2, 1, 2] |
| 0   | 0        | 0   | 4    | swap arr[0],arr[0]; low++, mid++ | [0, 0, 1, 2, 1, 2] |
| 1   | 0        | 1   | 4    | swap arr[1],arr[1]; low++, mid++ | [0, 0, 1, 2, 1, 2] |
| 2   | 1        | 2   | 4    | mid++ | [0, 0, 1, 2, 1, 2] |
| 3   | 2        | 2   | 4    | swap arr[3],arr[4]; high-- | [0, 0, 1, 1, 2, 2] |
| 3   | 1        | 2   | 3    | mid++ | [0, 0, 1, 1, 2, 2] |
| 4   | 2        | 2   | 3    | mid > high → stop | — |

**Output:** `0 0 1 1 2 2`

## Code
```cpp
// Sort an Array of 0s, 1s, and 2s


#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> arr = {2, 0, 1, 2, 1, 0};
    int zeros=0;
    int ones=0;
    int twos=0;
    // for(int x:arr){
    //     if(x==0){
    //         zeros++;
    //     }
    //     else if(x==1){
    //         ones++;
    //     }
    //     else if(x==2){
    //         twos++;
    //     }
    // }
    // int i=0;
    // while(zeros>0){
    //     arr[i]=0;
    //     i++;
    //     zeros--;
    // }
    // while(ones>0){
    //     arr[i]=1;
    //     i++;
    //     ones--;
    // }
    // while(twos>0){
    //     arr[i]=2;
    //     i++;
    //     twos--;
    // } 
    // for(int x:arr){
    //     cout<<x<<" ";
    // }

    int low=0;
    int mid=0;
    int high=arr.size()-1;
    while(mid<=high){
         if(arr[mid]==0)
            {
                swap(arr[low],arr[mid]);
                low++;
                mid++;
            }
            else if(arr[mid]==1)
            {
                mid++;
            }
            else if(arr[mid]==2)
            {
                swap(arr[mid],arr[high]);
                high--;
            }
    }
    for(int x:arr){
        cout<<x<<" ";
    }
    return 0;
}
```