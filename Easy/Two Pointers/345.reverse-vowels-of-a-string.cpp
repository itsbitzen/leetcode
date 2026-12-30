/*
 * 345. Reverse Vowels of a String
 * Difficulty: Easy
 * https://leetcode.com/problems/reverse-vowels-of-a-string/
 * 
 * ──────────────────────────────────────────────────
 * 
 * Given a string s, reverse only all the vowels in the string and
 * return it.
 * 
 * The vowels are 'a', 'e', 'i', 'o', and 'u', and they can appear in
 * both lower and upper cases, more than once.
 * 
 *  
 * 
 * Example 1:
 * 
 * Input: s = "IceCreAm"
 * 
 * Output: "AceCreIm"
 * 
 * Explanation:
 * 
 * The vowels in s are ['I', 'e', 'e', 'A']. On reversing the vowels, s
 * becomes "AceCreIm".
 * 
 * Example 2:
 * 
 * Input: s = "leetcode"
 * 
 * Output: "leotcede"
 * 
 *  
 * 
 * Constraints:
 * 
 * 	• 1 <= s.length <= 3 * 10^5
 * 
 * 	• s consist of printable ASCII characters.
*/

class Solution {
public:
    string reverseVowels(string s) {
        int l = -1;
        int r = s.size();

        while (l < r) {
        	while (!isVowel(s[++l]) && l < r);
        	while (!isVowel(s[--r]) && l < r);

        	if (l < r)
        		swap(s[l], s[r]);
        }

        return s;
    }

    bool isVowel(char c) {
    	return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u'
    			|| c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U';
    }
};
