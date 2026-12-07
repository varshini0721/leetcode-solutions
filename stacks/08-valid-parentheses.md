
# Valid Parentheses

**Problem:** Valid Parentheses  
**LeetCode Number:** 20  
**Difficulty:** Easy  
**Topic:** Stack

**LeetCode Link:** https://leetcode.com/problems/valid-parentheses/

## Approach

Use a stack to store opening brackets. When a closing bracket appears, check whether it matches the top element of the stack. If the brackets do not match, return false. If the stack is empty at the end, return true.

## Complexity

- **Time Complexity:** O(n)
- **Space Complexity:** O(n)

## Notes

- Used stack data structure.
- Implemented push and pop operations.
- Checked matching brackets.
- Successfully tested locally and submitted on LeetCode.
