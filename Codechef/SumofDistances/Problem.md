README
 · MD
# Sum of Distances
 
## Problem
Given two points `A` and `B` on the X-axis, count the integers `X` such that `|X - A| + |X - B| = D`. `X` may be negative, or equal to `A` or `B`.
 
**Input:** `T` test cases, each a line with `A B D`.
**Output:** the count for each test case.
**Constraints:** `1 ≤ T ≤ 10^4`, `0 ≤ A, B, D ≤ 10^8`
 
## Approach
Let `gap = |A - B|`.
 
- For any `X` between `A` and `B`, the sum of distances is exactly `gap`.
- For `X` that is `k` steps outside that segment, the sum is `gap + 2k`.
 
| Condition | Answer |
|---|---|
| `D == gap` | `gap + 1` |
| `D > gap` and `D - gap` is even | `2` |
| otherwise | `0` |
 
## Complexity
- Time: `O(1)` per test case, `O(T)` overall
- Space: `O(1)`
 
## Test cases
| A | B | D | Output | What it checks |
|---|---|---|---|---|
| 2 | 5 | 3 | 4 | `D` equals the gap |
| 2 | 5 | 7 | 2 | one point on each side |
| 2 | 5 | 4 | 0 | odd difference |
| 4 | 4 | 2 | 2 | `A == B` |
| 4 | 4 | 0 | 1 | `A == B`, `D = 0` |
| 5 | 2 | 3 | 4 | `A > B` |
| 2 | 5 | 1 | 0 | `D` smaller than the gap |
| 0 | 100000000 | 100000000 | 100000001 | largest answer |
| 0 | 0 | 100000000 | 2 | largest `D` |
| 0 | 0 | 99999999 | 0 | large odd `D` |
