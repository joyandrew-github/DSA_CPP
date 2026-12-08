# Reverse an Array

## Problem
Reverse the elements of an array in-place.

## Approach
Three approaches are shown (two commented out, one active):

### 1. Simple backward print (commented out)
Print elements from last to first. This does not modify the array.

### 2. Two-pointer swap (commented out)
Use `i` at the start and `j` at the end. Swap `arr[i]` and `arr[j]`, then move `i++` and `j--` until they meet. This reverses in-place with O(1) extra space.

### 3. Using a Stack (active)
- Push all elements onto a stack.
- Pop elements from the stack and write them back into the array from index 0 onward.
- Since a stack is LIFO (Last-In-First-Out), the elements come out in reverse order.

## Why it works (Stack approach)
The last element pushed is the first one popped, so writing popped values back into the array from the start reverses the sequence.

## Complexity
- **Time:** O(n) — one pass to push, one pass to pop/write.
- **Space:** O(n) — stack holds all n elements.

## Example
Input: `arr = [10, 20, 30, 40, 50]`

Stack after pushes (top at right): `[10, 20, 30, 40, 50]`

Popping and writing back:
- pop 50 → arr[0] = 50
- pop 40 → arr[1] = 40
- pop 30 → arr[2] = 30
- pop 20 → arr[3] = 20
- pop 10 → arr[4] = 10

**Output:** `50 40 30 20 10`

## Code
```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> arr = {10, 20, 30, 40, 50};

    stack<int>st;
    //Push
    for(int i=0;i<arr.size();i++){
        st.push(arr[i]);
    }

    //Pop
    for(int i=0;i<arr.size();i++){
        arr[i]=st.top();
        st.pop();
    }

    //reverse
    for(int x:arr){
        cout<<x<<" ";
    }
    return 0;
}
```