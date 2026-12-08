# Check if Array is Sorted

## Problem
Given an array, determine whether it is sorted in non-decreasing order (each element is <= the next element).

## Approach
Iterate through the array from index 0 to n-2. For each adjacent pair `(arr[i], arr[i+1])`, check if `arr[i] > arr[i+1]`. If any such pair is found, the array is not sorted. If the loop completes without finding any inversion, the array is sorted.

## Why it works
An array is sorted in non-decreasing order iff every adjacent pair satisfies `arr[i] <= arr[i+1]`. Checking all adjacent pairs is necessary and sufficient.

## Complexity
- **Time:** O(n) — one pass through the array.
- **Space:** O(1) — one boolean flag.

## Example
Input: `arr = [10, 20, 30, 40, 50]`

All adjacent pairs satisfy `arr[i] <= arr[i+1]`, so the array is sorted.

**Output:** `Sorted`

## Code
```cpp
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> arr={10, 20, 30, 40, 50};
    //{10,30,60,20,5}
    bool sorted =true;
    for(int i=0;i<arr.size()-1;i++){
        if(arr[i]>arr[i+1]){
            sorted=false;
            break;
        }

    }
    if(sorted){
        cout<<"Sorted";
    }
    else{
        cout<<"Not sorted";
    }
    return 0;
}
```