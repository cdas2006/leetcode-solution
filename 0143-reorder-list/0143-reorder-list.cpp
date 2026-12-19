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
    void reorderList(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;

        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
        };

        ListNode* cur = slow->next;
        slow->next = nullptr;

        ListNode *pre = NULL, *fut = NULL;

        while (cur) {
            fut = cur->next;
            cur->next = pre;
            pre = cur;
            cur = fut;
        }

        ListNode* cur2 = pre;
        ListNode* cur1 = head;
        ListNode* dummy = new ListNode(0);
        ListNode* temp = dummy;
        while(cur1 && cur2)
        {
           temp->next = cur1;
           cur1=cur1->next;
           temp=temp->next;
           temp->next=cur2;
           cur2=cur2->next;
           temp=temp->next;
        }

        while(cur1)
        {
           temp->next = cur1;
           cur1=cur1->next;
           temp=temp->next;
        }

        head = dummy->next;
        delete dummy;

        
    }
};