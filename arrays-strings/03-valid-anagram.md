
# Valid Anagram

**Problem:** Valid Anagram  
**LeetCode Number:** 242  
**Difficulty:** Easy  
**Topic:** Arrays & Strings

**LeetCode Link:** https://leetcode.com/problems/valid-anagram/

## Approach

Use a frequency array of size 26. Increase the count for each character in the first string and decrease it for each character in the second string. If all counts are zero, the strings are anagrams.

## Complexity

- **Time Complexity:** O(n)
- **Space Complexity:** O(1)

## Notes

- Used a character frequency array.
- Checked string lengths before comparison.
- Successfully tested locally and submitted on LeetCode.
