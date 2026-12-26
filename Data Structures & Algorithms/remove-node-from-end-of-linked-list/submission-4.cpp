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
    int getLength(ListNode* node){
        int len = 0;

        while(node != NULL){
            len++;
            node = node -> next;
        }

        return len;
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        
        if(head == NULL || head -> next == NULL) return NULL;
        int len = getLength(head);
        int toRemove = len - n + 1;

        if(toRemove == 1){//delte from head

            ListNode* newHead = head -> next;

            return newHead;
        }

        ListNode* prev = NULL;
        ListNode* curr = head;

        for(int i = 1; i < toRemove; i++){

            prev = curr;
            curr = curr -> next;
        }

        prev ->next = curr -> next;
        delete curr;
        return head;
    }
};
