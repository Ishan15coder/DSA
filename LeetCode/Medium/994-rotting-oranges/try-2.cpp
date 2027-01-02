/*
 * Problem #994: Rotting Oranges
 * Difficulty: Medium
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 1/2/2027, 10:41:55 AM
 * Link: https://leetcode.com/problems/rotting-oranges/
 */

class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int time=0;
        vector<vector<int>>vis(n,vector<int>(m,0));
        queue<pair<pair<int,int>,int>>q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2){
                    q.push({{i,j},1});
                }
            }
        }
        while(!q.empty()){
            int r=q.front().first.first;
            int c=q.front().first.second;
            int ti=q.front().second;
           
            if(!vis[r][c]){
                vis[r][c]=1;
            }
            q.pop();
            if(r+1<n&&!vis[r+1][c]&&grid[r+1][c]==1){
                q.push({{r+1,c},ti+1});
                if(time<ti)time=ti;
                grid[r+1][c]=2;
            }
            if(c+1<m&&!vis[r][c+1]&&grid[r][c+1]==1){
                q.push({{r,c+1},ti+1});
                if(time<ti)time=ti;
                grid[r][c+1]=2;
            }
            if(r-1>=0&&!vis[r-1][c]&&grid[r-1][c]==1){
                q.push({{r-1,c},ti+1});
                if(time<ti)time=ti;
                grid[r-1][c]=2;
            }
            if(c-1>=0&&!vis[r][c-1]&&grid[r][c-1]==1){
                q.push({{r,c-1},ti+1});
                if(time<ti)time=ti;
                grid[r][c-1]=2;
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    return -1;
                }
            }
        }
        return time;
    }
};
