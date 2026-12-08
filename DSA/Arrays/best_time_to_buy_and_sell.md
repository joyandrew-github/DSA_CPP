# Best Time to Buy and Sell Stock

## Problem
Given an array of stock prices where `prices[i]` is the price on day `i`, find the maximum profit you can achieve by buying on one day and selling on a later day. If no profit is possible, return 0.

## Approach
We traverse the array once while tracking two values:

1. **`minPrice`** — the lowest price seen so far (best buying price up to the current day).
2. **`maxProfit`** — the maximum profit achievable so far.

For each day `i` (starting from day 1):
- Update `minPrice = min(minPrice, prices[i])` — this is the cheapest price we could have bought at up to today.
- Compute potential profit if we sell today: `profit = prices[i] - minPrice`.
- Update `maxProfit = max(maxProfit, profit)`.

## Why it works
The best sell day for any given buy day is the highest price after it. By keeping the running minimum price, we effectively consider every possible buy day and pair it with the best future sell day in a single pass.

## Complexity
- **Time:** O(n) — one pass through the array.
- **Space:** O(1) — only two integer variables.

## Example
Input: `prices = [7, 1, 5, 3, 6, 4]`

| Day | Price | minPrice | Profit if sold today | maxProfit |
|-----|-------|----------|----------------------|-----------|
| 0   | 7     | 7        | —                    | 0         |
| 1   | 1     | 1        | 1 - 1 = 0            | 0         |
| 2   | 5     | 1        | 5 - 1 = 4            | 4         |
| 3   | 3     | 1        | 3 - 1 = 2            | 4         |
| 4   | 6     | 1        | 6 - 1 = 5            | 5         |
| 5   | 4     | 1        | 4 - 1 = 3            | 5         |

**Output:** `5` (buy at 1, sell at 6)

## Code
```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> prices = {7, 1, 5, 3, 6, 4};

    int minPrice = prices[0]; // 7
    int maxProfit = 0;

    for(int i=1;i<prices.size();i++){
        minPrice=min(minPrice,prices[i]);
        
        int profit=prices[i]-minPrice;
        maxProfit=max(maxProfit,profit);
    }
    cout<<maxProfit;
    return 0;
}
```