# Union of Two Sorted Arrays

## Problem
Given two sorted arrays, find their union — all distinct elements present in either array — and print them in sorted order.

## Approach
Use a set to automatically handle uniqueness and ordering:
1. Insert all elements of `arr1` into a set `s`.
2. Insert all elements of `arr2` into the same set `s`.
3. Print all elements of `s`.

Since a set stores unique elements in sorted order, the output is the union in sorted order with no duplicates.

A commented-out two-pointer approach is also shown, which merges the two sorted arrays in O(n + m) while skipping duplicates.

## Why it works
The union of two sets is simply all elements from both, with duplicates removed. Inserting into a set achieves both deduplication and sorting automatically.

## Complexity
- **Time:** O((n + m) log(n + m)) for set insertions; O(n + m) for the two-pointer approach.
- **Space:** O(n + m) for the set.

## Example
Input: `arr1 = [1, 2, 2, 3, 4]`, `arr2 = [2, 3, 5, 6]`

- Insert arr1 into set: `{1, 2, 3, 4}`
- Insert arr2 into set: `{1, 2, 3, 4, 5, 6}`

**Output:** `1 2 3 4 5 6`

## Code
```cpp
//union of sorted arrays
// #include <iostream>
// #include <vector>
// #include <algorithm>
#include<bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> arr1 = {1, 2, 2, 3, 4};
    vector<int> arr2 = {2, 3, 5, 6};
    // vector<int> res;

    // int i=0,j=0;
    // while(i<arr1.size() && j<arr2.size()){
    //     int x;
    //     if(arr1[i]<arr2[j]){
    //         x=arr1[i];
    //         i++;
    //     }
    //     else if(arr1[i]>arr2[j]){
    //         x=arr2[j];
    //         j++;
    //     }
    //     else{
    //         x=arr2[i];
    //         i++;
    //         j++;

    //     }
    // }
    set<int>s;
    for(int x:arr1){
        s.insert(x);
    }
    for(int x:arr2){
        s.insert(x);
    }
    for(int x:s){
        cout<<x<<" ";
    }
    return 0;
}
```