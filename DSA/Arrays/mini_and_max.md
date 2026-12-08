# Minimum and Maximum in an Array

## Problem
Given an array of integers, find both the minimum and maximum elements.

## Approach
1. Initialize `maxi = arr[0]` and `mini = arr[0]`.
2. Iterate from index 1 to n-1. For each element `arr[i]`:
   - If `arr[i] < mini`, update `mini = arr[i]`.
   - If `arr[i] > maxi`, update `maxi = arr[i]`.
3. Print `mini` and `maxi`.

## Why it works
Each element is compared against both running extremes. After examining all elements, `mini` and `maxi` hold the smallest and largest values respectively.

## Complexity
- **Time:** O(n) — one pass through the array.
- **Space:** O(1) — two integer variables.

## Example
Input: `arr = [-5, -12, -2, -20, -8]`

| i | arr[i] | mini | maxi |
|---|--------|------|------|
| 0 | -5     | -5   | -5   |
| 1 | -12    | -12  | -5   |
| 2 | -2     | -12  | -2   |
| 3 | -20    | -20  | -2   |
| 4 | -8     | -20  | -2   |

**Output:**
```
-20
-2
```

## Code
```cpp
//min and max in array

#include<iostream>
using namespace std;

int main(){
    int arr[]= {-5, -12, -2, -20, -8};
    int n=5;
    int maxi=arr[0];
    int mini=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]<mini){
            mini=arr[i];
        }
        if(arr[i]>maxi){
            maxi=arr[i];
        }
    }
    cout<<mini<<endl;
    cout<< maxi;
    return 0;
}
```