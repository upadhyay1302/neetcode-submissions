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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* newHead = new ListNode(-1);
        ListNode* curr = newHead;

        int carry = 0;

        while(l1 != NULL || l2 != NULL){
            
            int val1 = 0;
            int val2 = 0;
            if(l1 != NULL){
                val1 = l1 -> val;
            }

            if(l2 != NULL){
                val2 = l2 -> val;
            }

            int sum = carry + val1 + val2;

            if(sum > 9){
                sum = sum - 10;
                carry = 1;
            }
            else{
                carry = 0;
            }

            ListNode* newNode = new ListNode(sum);
            curr -> next = newNode;
            curr = curr -> next;

            if(l1  != NULL) l1 = l1 -> next;
            if(l2  != NULL) l2 = l2 -> next;
        }

        if(carry > 0){
            ListNode* newNode = new ListNode(carry);
            curr -> next = newNode;
        }

        return newHead -> next;
    }
};
