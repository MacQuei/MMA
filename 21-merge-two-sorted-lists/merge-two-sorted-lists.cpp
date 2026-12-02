
class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

        // Create a dummy node
        ListNode* dummy = new ListNode(0);

        // Pointer to build the merged list
        ListNode* current = dummy;

        // Compare both lists while neither is empty
        while (list1 != NULL && list2 != NULL) {

            if (list1->val <= list2->val) {

                current->next = list1;
                list1 = list1->next;

            } else {

                current->next = list2;
                list2 = list2->next;
            }

            // Move current forward
            current = current->next;
        }

        // Attach the remaining nodes
        if (list1 != NULL) {
            current->next = list1;
        } else {
            current->next = list2;
        }

        // Return the merged list
        return dummy->next;
    }
};
