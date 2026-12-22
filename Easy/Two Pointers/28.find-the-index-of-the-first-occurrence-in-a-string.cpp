/*
 * 28. Find the Index of the First Occurrence in a String
 * Difficulty: Easy
 * https://leetcode.com/problems/find-the-index-of-the-first-occurrence-in-a-string/
 * 
 * ──────────────────────────────────────────────────
 * 
 * Given two strings needle and haystack, return the index of the first
 * occurrence of needle in haystack, or -1 if needle is not part of
 * haystack.
 * 
 *  
 * 
 * Example 1:
 * 
 * Input: haystack = "sadbutsad", needle = "sad"
 * Output: 0
 * Explanation: "sad" occurs at index 0 and 6.
 * The first occurrence is at index 0, so we return 0.
 * 
 * Example 2:
 * 
 * Input: haystack = "leetcode", needle = "leeto"
 * Output: -1
 * Explanation: "leeto" did not occur in "leetcode", so we return -1.
 * 
 *  
 * 
 * Constraints:
 * 
 * 	• 1 <= haystack.length, needle.length <= 10^4
 * 
 * 	• haystack and needle consist of only lowercase English characters.
*/

class Solution {
public:
    int strStr(string haystack, string needle) {
        int n = haystack.size();
        int m = needle.size();

        vector<int> lps(m, 0);
        int len = 0;

        for (int i = 1; i < m;) {
        	if (needle[i] == needle[len]) {
        		lps[i] = ++len;
        		i++;
        	} else if (len != 0) {
        		len = lps[len - 1];
        	} else {
        		lps[i] = 0;
        		i++;
        	}
        }

        int i = 0;
        int j = 0;

        while (i < n) {
        	if (haystack[i] == needle[j]) {
        		i++;
        		j++;
        	}

        	if (j == m) {
        		return i - j;
        	} else if (i < n && haystack[i] != needle[j]) {
        		if (j != 0) {
        			j = lps[j - 1];
        		} else i++;
        	}
        }

        return -1;
    }
};
