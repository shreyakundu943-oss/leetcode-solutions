## Problem: Move Zeroes (Easy)

**Link:** https://leetcode.com/problems/move-zeroes/

### Approach
I used a two-pass approach. In the first pass, I moved all non-zero elements to the beginning of the array while maintaining their original order. In the second pass, I filled the remaining positions with zeros.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
This problem helped me understand in-place array manipulation. An important edge case is an array containing only zeros. The relative order of non-zero elements must remain unchanged.