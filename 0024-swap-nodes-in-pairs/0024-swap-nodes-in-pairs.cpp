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
    ListNode* swapPairs(ListNode* head) {
        ListNode* temp = head;
        ListNode* temp1 = head;
        ListNode* temp2 = head;

        if(temp != NULL && temp->next != NULL){
        temp1 = temp->next;
        temp->next = temp1->next;
        temp2 = temp;
        temp1->next = temp;
        temp = temp->next;
        head = temp1;
        }


        while (temp != NULL && temp->next != NULL) {
            temp1 = temp->next;
            temp->next = temp1->next;
            temp1->next = temp;
            temp2->next = temp1;
            temp2 = temp;
            temp = temp->next;
        }
        return head;
    }
};