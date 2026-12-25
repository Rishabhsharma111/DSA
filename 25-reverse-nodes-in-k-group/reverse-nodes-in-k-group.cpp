class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        if (!head || k == 1) return head;

        ListNode dummy(0);
        dummy.next = head;

        ListNode* first = &dummy;
        ListNode* curr;
        ListNode* prev;
        ListNode* front;

        while (true) {
           
            curr = first;
            for (int i = 0; i < k && curr; i++) {
                curr = curr->next;
            }
            if (!curr) break;

           
            prev = first;
            curr = first->next;
            ListNode* second = curr;

            for (int i = 0; i < k; i++) {
                front = curr->next;
                curr->next = prev;
                prev = curr;
                curr = front;
            }


            first->next = prev;
            second->next = curr;
            first = second;
        }

        return dummy.next;
    }
};
