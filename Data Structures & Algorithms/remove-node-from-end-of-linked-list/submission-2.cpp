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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp1 = head;
        ListNode* temp2 = head;

        if(head->next == nullptr) return nullptr;

        for(int i = 0 ; i < n ; i++)
        {
            temp2 = temp2->next;
        }

        if(temp2 == nullptr)
        {
            ListNode* del = head;
            head = head->next;
            delete del;
            return head;
        }

        while(temp2->next != nullptr)
        {
            temp2 = temp2->next;
            temp1 = temp1->next;
        }
        
        ListNode* del = temp1->next;
        temp1->next = temp1->next->next;

        delete del;
        return head;



        

    }
};
