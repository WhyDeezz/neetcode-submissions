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

        ListNode* temp1 = l1;
        ListNode* temp2 = l2;
        ListNode* temp3 = nullptr;
        ListNode* l3 = nullptr;
        int carry = 0;

        while(temp1 != nullptr && temp2 != nullptr)
        {

            ListNode* newNode = new ListNode((temp1->val+temp2->val+carry)%10);
            carry = (temp1->val+temp2->val+carry)/10;
            if(temp3 == nullptr)
            {
                temp3 = newNode;
                l3 = newNode;
            }
            else
            {
                temp3->next = newNode;
                temp3 = temp3->next;
            }
            temp1 = temp1->next;
            temp2 = temp2->next;
        }
        while(temp1 != nullptr)
        {

            ListNode* newNode = new ListNode((temp1->val+carry)%10);
            carry = (temp1->val+carry)/10;
            if(temp3 == nullptr)
            {
                temp3 = newNode;
                l3 = newNode;
            }
            else
            {
                temp3->next = newNode;
                temp3 = temp3->next;
            }
            temp1 = temp1->next;
    
        }
        while(temp2 != nullptr)
        {

            ListNode* newNode = new ListNode((temp2->val+carry)%10);
            carry = (temp2->val+carry)/10;
            if(temp3 == nullptr)
            {
                temp3 = newNode;
                l3 = newNode;
            }
            else
            {
                temp3->next = newNode;
                temp3 = temp3->next;
            }
            temp2 = temp2->next;
    
        }
        if(carry != 0)
        {
            ListNode* newNode = new ListNode(carry);
            temp3->next = newNode;
          
        }
        return l3;

        
    }
};
