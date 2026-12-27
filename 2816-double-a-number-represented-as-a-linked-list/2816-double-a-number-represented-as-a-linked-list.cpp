
class Solution {
public:
    int solve(ListNode* node) {
        if (node == nullptr)
            return 0;
        int carry = solve(node->next);
        int val = node->val * 2 + carry;
        node->val = val % 10;
        return val / 10;
    }
    ListNode* doubleIt(ListNode* head) {
        int carry = solve(head);
        if (carry > 0) {
            ListNode* newHead = new ListNode(carry);
            newHead->next = head;
            head = newHead;
        }
        return head;
    }
};
