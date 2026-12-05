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
        int carry = 0;
        ListNode* head = nullptr;
        ListNode* list = nullptr;
        while(l1 && l2) {
            int data = l1->val + l2->val + carry;
            if(data > 9) {
                data %= 10;
                carry = 1;
            }
            else {
                carry = 0;
            }
            ListNode* curr = new ListNode(data);
            if(head == nullptr) {
                head = curr;
            }
            if(list != nullptr) {
                list->next = curr;
            }
            list = curr;
            l1 = l1->next;
            l2 = l2->next;
        }

        while(l1) {
            if(carry == 1) {
                int data = l1->val + carry;
                if(data > 9) {
                    data %= 10;
                    carry = 1;
                }
                else {
                    carry = 0;
                }
                ListNode* curr = new ListNode(data);
                list->next = curr;
                list = curr;
            }
            else {
                list->next = l1;
                break;
            }
            l1 = l1->next;
        }

        while(l2) {
            if(carry == 1) {
                int data = l2->val + carry;
                if(data > 9) {
                    data %= 10;
                    carry = 1;
                }
                else {
                    carry = 0;
                }
                ListNode* curr = new ListNode(data);
                list->next = curr;
                list = curr;
            }
            else {
                list->next = l2;
                break;
            }
            l2 = l2->next;
        }

        if(carry == 1) {
            list->next = new ListNode(1);
        }

        return head;
    }
};