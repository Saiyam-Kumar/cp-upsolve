# Stable Wall

## Problem

You are given `n` layers of a wall, each represented by a string of length `m`.

- `#` represents a brick.
- `.` represents an empty cell.

You can arrange the layers in any order, but you cannot shift, rotate, or flip them.

A wall is **stable** if every brick in a layer has a brick directly below it.

Determine whether it is possible to arrange all layers to form a stable wall.

## Approach

1. Read all `n` layer strings into a vector.
2. Sort the strings lexicographically.
   - In C++, `'.'` comes before `'#'`.
   - This places layers with fewer bricks earlier in the sorted order.
3. Compare every pair of consecutive layers.
4. For every column `j`, check:
   - If the upper layer has `'#'` and the lower layer has `'.'`, the wall is unstable.
5. If any such condition is found, print `NO`.
6. Otherwise, print `YES`.

**Condition:**

For every consecutive pair of sorted strings:

- If `strings[i+1][j] == '#'` and `strings[i][j] == '.'`, the answer is `NO`.
- Otherwise, the answer is `YES`.

Sorting ensures that if a valid ordering exists, checking consecutive layers is sufficient.

## Complexity

- **Time:** `O(n log n * m)` per test case (sorting dominates).
- **Space:** `O(n * m)` for storing the strings.

## Test Cases

| n | m | Output | What it checks |
|---|---|---|---|
| 4 | 4 | YES | Multiple layers with a valid arrangement |
| 2 | 2 | NO | Bricks cannot be supported |
| 1 | 3 | YES | Single empty layer |
| 4 | 1 | YES | Alternating brick and empty layers |
| 3 | 3 | NO | Invalid brick support |
| 3 | 2 | YES | Valid ordering after sorting |
| 2 | 3 | NO | No valid arrangement exists |

## Key Observation

A brick in an upper layer must have a brick in the same column in the layer directly below it.

By sorting the strings and checking consecutive layers, we can determine whether a valid ordering exists efficiently.