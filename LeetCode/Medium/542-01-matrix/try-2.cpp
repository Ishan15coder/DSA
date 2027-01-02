/*
 * Problem #542: 01 Matrix
 * Difficulty: Medium
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 1/2/2027, 3:00:39 PM
 * Link: https://leetcode.com/problems/01-matrix/
 */

class Solution {
public:

    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n=mat.size();
        int m=mat[0].size();
        vector<vector<int>>dis(n,vector<int>(m));
        vector<vector<int>>vis(n,vector<int>(m,0));
        queue<pair<pair<int,int>,int>>q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(mat[i][j]==0){
                    dis[i][j]=0;
                    q.push({{i,j},0});
                    vis[i][j]=1;
                }
            }
        }
        while(!q.empty()){
            int r=q.front().first.first;
            int c=q.front().first.second;
            int d=q.front().second;
            q.pop();
            if(r+1<n&&!vis[r+1][c]&&mat[r+1][c]==1){
                vis[r+1][c]=1;
                dis[r+1][c]=d+1;
                q.push({{r+1,c},d+1});
            }   
            if(c+1<m&&!vis[r][c+1]&&mat[r][c+1]==1){
                vis[r][c+1]=1;
                dis[r][c+1]=d+1;
                q.push({{r,c+1},d+1});
            }   
            if(r-1>=0&&!vis[r-1][c]&&mat[r-1][c]==1){
                vis[r-1][c]=1;
                dis[r-1][c]=d+1;
                q.push({{r-1,c},d+1});
            }   
            if(c-1>=0&&!vis[r][c-1]&&mat[r][c-1]==1){
                vis[r][c-1]=1;
                dis[r][c-1]=d+1;
                q.push({{r,c-1},d+1});
            }   
        }
        return dis;
    }
};
