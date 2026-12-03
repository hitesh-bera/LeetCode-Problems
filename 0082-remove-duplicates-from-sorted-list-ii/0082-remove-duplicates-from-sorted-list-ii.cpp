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
        ListNode dummy(0, head); 
        ListNode* prev = &dummy, *cur = head;
        while(cur != nullptr && cur->next != nullptr){
            if(cur->next != nullptr && cur->val == cur->next->val){ //delete all cur
                int dup = cur->val;
                while(cur != nullptr && cur->val == dup){
                    ListNode* toDelete = cur;
                    cur = cur->next;
                    delete toDelete;
                }
                prev->next = cur;
            }else{
                prev = cur;
                cur = cur->next;
            }
        }
        return dummy.next;
    }
};