class Solution {
public:
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if (!head || left == right) return head;

        ListNode* dummy = new ListNode(0, head);
        ListNode* tempHeadPrev = dummy;

        for (int i = 1; i < left; i++) {
            tempHeadPrev = tempHeadPrev->next;
        }

        ListNode* tempHead = tempHeadPrev->next;
        ListNode* prev = nullptr;
        ListNode* curr = tempHead;

        for (int i = 0; i <= right - left; i++) {
            ListNode* forward = curr->next;
            curr->next = prev;
            prev = curr;
            curr = forward;
        }

        tempHeadPrev->next = prev;
        tempHead->next = curr;

        ListNode* newHead = dummy->next;
        delete dummy; 
        return newHead;
    }
};
