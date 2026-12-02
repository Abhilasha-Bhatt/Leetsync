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
    ListNode* merge2Lists(ListNode* list1, ListNode* list2) {
        if(!list1)
            return list2;
        if(!list2)
            return list1;
        ListNode* head=nullptr;
        ListNode* ans=nullptr;
        while(list1 && list2) {
            if(list1->val < list2->val) {
                if(!head) {  head=list1; ans=head;}
                else   { head->next=list1; head=head->next;}
                list1=list1->next;
            }
            else {
                if(!head) {  head=list2; ans=head; }
                else    {head->next=list2; head=head->next;}
                list2=list2->next;
            }   
        }
        if(list1)   head->next=list1;
        if(list2)   head->next=list2;
        return ans;
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.size()==0) return nullptr;
        ListNode* ans=lists[0];
        for(int i=1; i<lists.size(); i++) {
            ans=merge2Lists(ans, lists[i]);
        }
        return ans;
    }
};