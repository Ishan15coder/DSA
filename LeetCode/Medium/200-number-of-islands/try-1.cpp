/*
 * Problem #200: Number of Islands
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 12/30/2026, 3:35:44 PM
 * Link: https://leetcode.com/problems/number-of-islands/
 */

class Solution {
public:
    void bfs(vector<vector<char>>&grid, vector<vector<int>>&vis,int row,int col){
        int n=grid.size();
        int m=grid[0].size();
        vis[row][col]=1;
        queue<pair<int,int>>q;
        q.push({row,col});
        while(!q.empty()){
            int r=q.front().first;
            int c=q.front().second;
            q.pop();
           if(r-1 >= 0 && grid[r-1][c]=='1' && !vis[r-1][c]){
    q.push({r-1,c});
    vis[r-1][c]=1;
}

if(r+1 < n && grid[r+1][c]=='1' && !vis[r+1][c]){
    q.push({r+1,c});
    vis[r+1][c]=1;
}

if(c-1 >= 0 && grid[r][c-1]=='1' && !vis[r][c-1]){
    q.push({r,c-1});
    vis[r][c-1]=1;
}

if(c+1 < m && grid[r][c+1]=='1' && !vis[r][c+1]){
    q.push({r,c+1});
    vis[r][c+1]=1;
}
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        int cnt=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]=='1'&&vis[i][j]==0){
                    cnt++;
                    bfs(grid,vis,i,j);
                }
            }
        }
        return cnt;
    }
};
