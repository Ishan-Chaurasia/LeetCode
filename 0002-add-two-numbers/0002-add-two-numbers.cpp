class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {

        // Dummy head to simplify list creation
        ListNode* dummy = new ListNode(0);
        ListNode* tail = dummy;

        int carry = 0;

        // Loop until both lists and carry are exhausted
        while (l1 != nullptr || l2 != nullptr || carry != 0) {

            int value1 = 0;
            int value2 = 0;

            if (l1 != nullptr) {
                value1 = l1->val;
                l1 = l1->next;
            }

            if (l2 != nullptr) {
                value2 = l2->val;
                l2 = l2->next;
            }

            int sum = value1 + value2 + carry;
            carry = sum / 10;

            // Create new node with digit value
            ListNode* newNode = new ListNode(sum % 10);
            tail->next = newNode;
            tail = newNode;
        }

        // Head of the result list
        return dummy->next;
    }
};