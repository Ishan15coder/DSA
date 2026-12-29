/*
 * Problem #547: Number of Provinces
 * Difficulty: Medium
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 12/29/2026, 7:49:47 PM
 * Link: https://leetcode.com/problems/number-of-provinces/
 */

class Solution {
public:
    void dfs(int node,vector<int>adjls[],vector<int>&vis){
        vis[node]=1;
        for(auto it:adjls[node]){
            if(!vis[it]){
                 dfs(it,adjls,vis);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        vector<int>adjls[isConnected.size()];
        for(int i=0;i<isConnected.size();i++){
            for(int j=0;j<isConnected.size();j++){
            if(isConnected[i][j] == 1 && i != j) {
    
                adjls[i].push_back(j);
                adjls[j].push_back(i);
            }
            }
        }
        vector<int>vis(isConnected.size(),0);
        int cnt=0;
        for(int i=0;i<isConnected.size();i++){
            if(!vis[i]){
                cnt++;
                dfs(i,adjls,vis);
            }
        }
        return cnt;
    }
};
