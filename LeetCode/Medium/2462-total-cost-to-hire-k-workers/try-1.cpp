/*
 * Problem #2462: Total Cost to Hire K Workers
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 12/16/2026, 1:03:05 PM
 * Link: https://leetcode.com/problems/total-cost-to-hire-k-workers/
 */

class Solution {
public:
    long long totalCost(vector<int>& costs, int k, int candidates) {
        long long ans=0;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq1;
            for(int i=0;i<candidates;i++){
                pq.push({costs[i],i});
            }
            int l1=candidates-1;
            int r1=costs.size()-candidates;
            for(int i=costs.size()-1;i>=r1&&i>l1;i--){
                pq1.push({costs[i],i});
            }
        while(k--&&(!pq.empty()||!pq1.empty())){

            if(!pq.empty()&&!pq1.empty()){
                int l=pq1.top().first;
                int k=pq.top().first;
                if(k<=l){
                    ans+=k;
                    pq.pop();
                    if(l1+1<r1){
                        l1++;
                        pq.push({costs[l1],l1});
                    }
                }
                else{
                    ans+=l;
                    pq1.pop();
                    if(r1-1>l1){
                        r1--;
                        pq1.push({costs[r1],r1});
                    }
                }
            }
            else if(!pq.empty()){
                int k=pq.top().first;
                    ans+=k;
                    pq.pop();
                    if(l1+1<r1){
                        l1++;
                        pq.push({costs[l1],l1});
                    }
            }
            else{
                int l=pq1.top().first;
                ans+=l;
                    pq1.pop();
                    if(r1-1>l1){
                        r1--;
                        pq1.push({costs[r1],r1});
                    }
            }


        }
        return ans;
    }
};
