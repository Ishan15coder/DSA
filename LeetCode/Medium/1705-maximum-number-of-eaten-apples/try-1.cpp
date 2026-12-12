/*
 * Problem #1705: Maximum Number of Eaten Apples
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 12/12/2026, 11:23:14 PM
 * Link: https://leetcode.com/problems/maximum-number-of-eaten-apples/
 */

class Solution {
public:
    int eatenApples(vector<int>& apples, vector<int>& days) {
        int cnt=0;
        int ans=0;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        for(int i=0;i<apples.size();i++){
            pq.push({i+days[i],apples[i]});
            while(!pq.empty()&&(pq.top().first<=cnt||pq.top().second==0)){
                pq.pop();
            }
            
            if(!pq.empty()&&pq.top().first>cnt){
                int a=pq.top().first;
                int b=pq.top().second;
                b--;
                ans++;
                pq.pop();
                if(b!=0)pq.push({a,b});
            }
            cnt++;
        }
        while(!pq.empty()){
            while(!pq.empty()&&(pq.top().first<=cnt||pq.top().second==0)){
                pq.pop();
            }
            if(pq.empty())break;
            if(pq.top().first>cnt){
                int a=pq.top().first;
                int b=pq.top().second;
                b--;
                pq.pop();
                ans++;
               if(b!=0)pq.push({a,b});
            }
            cnt++;
        }
        return ans;
    }
};
