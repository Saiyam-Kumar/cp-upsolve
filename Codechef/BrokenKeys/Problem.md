# Broken Keys
 
**Platform:** CodeChef
 
## Problem
A keyboard has 26 keys (`a` to `z`). A broken key types its letter twice on each press, while a working key types it once. Given the typed string `S`, print all keys that **could** be broken, in alphabetical order. If there are none, print an empty line.
 
**Constraints:** `1 ≤ T ≤ 100`, `2 ≤ N ≤ 100`, `S` has only lowercase letters.
 
## Key idea
A broken key always types letters in pairs, so every consecutive block of its letter has an **even** length. If any block of a letter has an **odd** length, that key cannot be broken. Letters that never appear could be broken.
 
## Approach
1. Assume all 26 keys could be broken.
2. Walk through the string, counting the length of each block of equal letters.
3. When a block ends with an odd length, mark that letter as not broken.
4. Print the letters that are still marked.
 
## Example
`cheeff` has the blocks `c` (1), `h` (1), `ee` (2) and `ff` (2). So `c` and `h` cannot be broken, and every other key could be.
 
## Complexity
- Time: `O(N + 26)` per test case
- Space: `O(26)`, plus `O(N)` for the input string
