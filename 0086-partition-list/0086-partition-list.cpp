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
    ListNode* partition(ListNode* head, int x) {
        ListNode dummy1(0, head), dummy2(0,head);
        ListNode* back1 = &dummy1;
        ListNode* back2 = &dummy2;
        bool dummy1Updated = false, dummy2Updated = false;
        ListNode* cur = head;
        while(cur != nullptr){
            if(cur->val < x){
                if(!dummy1Updated){
                    dummy1.next = cur;
                    back1 = &dummy1;
                    dummy1Updated = true;
                }
                back1->next = cur;
                back1 = back1->next;
            }else{
                if(!dummy2Updated){
                    dummy2.next = cur;
                    back2 = &dummy2;
                    dummy2Updated = true;
                }
                back2->next = cur;
                back2 = back2->next;
            }
            cur = cur->next;
        }
        if(!dummy1Updated || !dummy2Updated)return head;
        back1->next = dummy2.next;
        back2->next = nullptr;
        return dummy1.next;
    }
};