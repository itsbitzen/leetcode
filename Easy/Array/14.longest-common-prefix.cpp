/*
 * 14. Longest Common Prefix
 * Difficulty: Easy
 * https://leetcode.com/problems/longest-common-prefix/
 * 
 * ──────────────────────────────────────────────────
 * 
 * Write a function to find the longest common prefix string amongst an
 * array of strings.
 * 
 * If there is no common prefix, return an empty string "".
 * 
 *  
 * 
 * Example 1:
 * 
 * Input: strs = ["flower","flow","flight"]
 * Output: "fl"
 * 
 * Example 2:
 * 
 * Input: strs = ["dog","racecar","car"]
 * Output: ""
 * Explanation: There is no common prefix among the input strings.
 * 
 *  
 * 
 * Constraints:
 * 
 * 	• 1 <= strs.length <= 200
 * 
 * 	• 0 <= strs[i].length <= 200
 * 
 * • strs[i] consists of only lowercase English letters if it is
 * non-empty.
*/

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        for (int i = 0; strs[0][i] != '\0'; i++) {
        	char ch = strs[0][i];

        	for (auto s : strs) {
        		if (s == strs[0]) continue;
        		if (i >= s.size() || s[i] != ch) {
	        		return strs[0].substr(0, i);
        		}
        	}
        }

        return strs[0];
    }
};
