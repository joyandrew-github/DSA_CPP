# Celebrity Problem (Movie Star)

## Problem
Given `n` people and an `n x n` matrix `mat` where `mat[i][j] == 1` means person `i` knows person `j`, find the celebrity. A celebrity is someone who:
- Knows nobody: `mat[i][j] == 0` for all `j ≠ i`.
- Is known by everybody: `mat[j][i] == 1` for all `j ≠ i`.

Return the celebrity's name, or "No celebrity" if none exists.

## Approach
Brute-force check each person `i` as a candidate celebrity:
1. For each candidate `i`, assume they are a celebrity (`celebrity = true`).
2. For every other person `j`:
   - If `mat[i][j] == 1` (candidate knows someone) → not a celebrity.
   - If `mat[j][i] == 0` (someone doesn't know the candidate) → not a celebrity.
3. If all checks pass, return `names[i]`.
4. If no candidate passes, return "No celebrity".

## Why it works
The definition of a celebrity is checked directly for each candidate. The conditions `mat[i][j] == 1` and `mat[j][i] == 0` are exact negations of the celebrity properties, so any violation disqualifies the candidate.

## Complexity
- **Time:** O(n²) — nested loop over all pairs.
- **Space:** O(1) — no extra space beyond input.

## Example
Input:
```
names = {"A", "B", "C", "D", "E"}
mat = {
    {0, 1, 1, 0, 0},
    {0, 0, 0, 0, 0},
    {0, 1, 0, 0, 0},
    {0, 1, 0, 0, 0},
    {0, 1, 0, 0, 0}
}
```

- Candidate A: knows B and C → not a celebrity.
- Candidate B: knows nobody; everyone knows B → celebrity!
- Candidates C, D, E: each knows B → not celebrities.

**Output:** `B`

## Code
```cpp
#include <bits/stdc++.h>
using namespace std;

string solve(vector<string> names, vector<vector<int>> mat) {
    int n = names.size();

    for (int i = 0; i < n; i++) {
        bool celebrity = true;

        for (int j = 0; j < n; j++) {
            if (i == j) continue;

            // Celebrity knows nobody
            // Everyone knows the celebrity
            if (mat[i][j] == 1 || mat[j][i] == 0) {
                celebrity = false;
                break;
            }
        }

        if (celebrity) {
            return names[i];
        }
    }

    return "No celebrity";
}

int main() {
    vector<string> names = {"A", "B", "C", "D", "E"};

    vector<vector<int>> mat = {
        {0, 1, 1, 0, 0},
        {0, 0, 0, 0, 0},
        {0, 1, 0, 0, 0},
        {0, 1, 0, 0, 0},
        {0, 1, 0, 0, 0}
    };

    cout << solve(names, mat);

    return 0;
}
```