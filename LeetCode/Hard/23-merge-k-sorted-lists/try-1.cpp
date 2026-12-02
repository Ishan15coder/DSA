/*
 * Problem #23: Merge k Sorted Lists
 * Difficulty: Hard
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 12/2/2026, 2:17:01 PM
 * Link: https://leetcode.com/problems/merge-k-sorted-lists/
 */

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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.size()==0){
            return NULL;
        }

        priority_queue<pair<int,ListNode*>,vector<pair<int,ListNode*>>,greater<pair<int,ListNode*>>>pq;
        for(int i=0;i<lists.size();i++){
            ListNode*pt=lists[i];
            while(pt!=NULL){
            pq.push({pt->val,pt});
            pt=pt->next;
            }
        }
        if(pq.size()==0)return NULL;
        ListNode* head=pq.top().second;
        ListNode* tp=head;
        pq.pop();
        while(pq.size()>0){
            tp->next=pq.top().second;
            tp=tp->next;
            pq.pop();
        }
        tp->next=NULL;
        return head;
        

    }
};
