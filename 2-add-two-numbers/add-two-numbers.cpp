
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {

        // Dummy node to start the result list
        ListNode* dummy = new ListNode(0);

        ListNode* current = dummy;

        int carry = 0;

        // Continue while either list has nodes or carry exists
        while (l1 != NULL || l2 != NULL || carry != 0) {

            int sum = carry;

            // Add digit from first linked list
            if (l1 != NULL) {
                sum += l1->val;
                l1 = l1->next;
            }

            // Add digit from second linked list
            if (l2 != NULL) {
                sum += l2->val;
                l2 = l2->next;
            }

            // Calculate digit and carry
            carry = sum / 10;
            int digit = sum % 10;

            // Create a new node for the result
            current->next = new ListNode(digit);

            // Move to the next result node
            current = current->next;
        }

        // Return the actual head, not the dummy node
        return dummy->next;
    }
};
