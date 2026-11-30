/*
 * Problem #846: Hand of Straights
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 11/30/2026, 6:18:40 PM
 * Link: https://leetcode.com/problems/hand-of-straights/
 */

class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if(hand.size()%groupSize!=0)return false;
        priority_queue<int,vector<int>,greater<int>>pq;
        map<int,int>mp;
        for(int i=0;i<hand.size();i++){
            mp[hand[i]]++;
        }
        for(int i=0;i<hand.size();i++){
            pq.push(hand[i]);
        }
        while(!pq.empty()){
            int sm=pq.top();
               if(mp[sm]==0){
                pq.pop();
                continue;
            }

            for(int i=0;i<groupSize;i++){
                int j=sm+i;
                auto it=mp.find(j);
                if(it==mp.end()||mp[j]==0){
                    return false;
                }
                    mp[j]--;
                if(mp[j]==0){
                    while(!pq.empty() && mp[pq.top()]==0){
                        pq.pop();
                    }
                }
            }
            
        }
        return true;
       
        return true;
    }
};
