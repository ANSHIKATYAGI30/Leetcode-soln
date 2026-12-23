class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* d = new ListNode(0);
        d->next = head;

        ListNode* slow = d;
        ListNode* fast = d;

        for(int i = 0; i <= n; i++) {
            fast = fast->next;
        }

        while(fast != NULL) {
            slow = slow->next;
            fast = fast->next;
        }

        ListNode* temp = slow->next;
        slow->next = slow->next->next;

        delete temp;

        return d->next;
    }
};
