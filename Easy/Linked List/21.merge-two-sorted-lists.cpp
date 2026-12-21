/*
 * 21. Merge Two Sorted Lists
 * Difficulty: Easy
 * https://leetcode.com/problems/merge-two-sorted-lists/
 * 
 * ──────────────────────────────────────────────────
 * 
 * You are given the heads of two sorted linked lists list1 and list2.
 * 
 * Merge the two lists into one sorted list. The merged list must
 * contain all the original nodes, with their links rearranged so that
 * the values are in non-decreasing order.
 * 
 * Return the head of the merged linked list.
 * 
 *  
 * 
 * Example 1:
 * 
 * Input: list1 = [1,2,4], list2 = [1,3,4]
 * Output: [1,1,2,3,4,4]
 * 
 * Example 2:
 * 
 * Input: list1 = [], list2 = []
 * Output: []
 * 
 * Example 3:
 * 
 * Input: list1 = [], list2 = [0]
 * Output: [0]
 * 
 *  
 * 
 * Constraints:
 * 
 * 	• The number of nodes in both lists is in the range [0, 50].
 * 
 * 	• -100 <= Node.val <= 100
 * 
 * 	• Both list1 and list2 are sorted in non-decreasing order.
*/

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode merged;
        ListNode* tail = &merged;

        while (list1 != nullptr && list2 != nullptr) {
        	if (list1->val <= list2->val) {
        		tail->next = list1;
        		list1 = list1->next;
        	} else {
        		tail->next = list2;
        		list2 = list2->next;
        	}

        	tail = tail->next;
        }

        tail->next = (list1 != nullptr) ? list1 : list2;
        return merged.next;
    }
};
