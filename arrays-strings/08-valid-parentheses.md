## Problem: Valid Parentheses (Easy)

**Link:** https://leetcode.com/problems/valid-parentheses/

### Approach
I used the stack data structure to check whether the brackets are correctly matched. Opening brackets are pushed onto the stack, and whenever a closing bracket appears, it is compared with the most recent opening bracket. The string is valid if all brackets match and the stack is empty at the end.

### Complexity
- Time: O(n)
- Space: O(n)

### Notes
This problem helped me understand the Last In, First Out (LIFO) principle of stacks. An important edge case is an expression containing only closing brackets or unmatched opening brackets.