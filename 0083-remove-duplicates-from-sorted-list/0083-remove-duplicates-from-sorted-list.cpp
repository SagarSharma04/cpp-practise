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
    ListNode* deleteDuplicates(ListNode* head) {
        if(head==NULL || head->next == NULL){
            return head;
        }
        ListNode* f = head;
        ListNode* s  = head->next;
        
        while(s != NULL){
            if(s->val == f->val){
                f->next = s->next;
                delete s;
                s = f->next;
            }else{
                f = s;
                s = s->next;
            }
        }
        return head;
    }
};