# Find the Largest Element in an Array

## Problem
Given an array of integers, find the maximum (largest) element.

## Approach
1. Initialize `maxi = arr[0]` (assume the first element is the largest).
2. Iterate from index 1 to n-1. For each element `arr[i]`, if `arr[i] > maxi`, update `maxi = arr[i]`.
3. After the loop, `maxi` holds the largest element.

## Why it works
By comparing each element against the running maximum, we ensure that `maxi` always holds the largest value seen so far. After examining all elements, it holds the overall maximum.

## Complexity
- **Time:** O(n) — one pass through the array.
- **Space:** O(1) — one integer variable.

## Example
Input: `arr = [10, 20, 30, 40, 50]`

| i | arr[i] | maxi |
|---|--------|------|
| 0 | 10     | 10   |
| 1 | 20     | 20   |
| 2 | 30     | 30   |
| 3 | 40     | 40   |
| 4 | 50     | 50   |

**Output:** `50`

## Code
```cpp
#include<iostream>
using namespace std;

int main(){
    int arr[]={10,20,30,40,50};
    int n=5;
    int maxi=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]>maxi){
            maxi=arr[i];
        }
    }
    cout<< maxi;
    return 0;
}
```