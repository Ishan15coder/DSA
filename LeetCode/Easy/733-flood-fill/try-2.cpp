/*
 * Problem #733: Flood Fill
 * Difficulty: Easy
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 12/30/2026, 3:58:48 PM
 * Link: https://leetcode.com/problems/flood-fill/
 */

class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n=image.size();
        int m=image[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        queue<pair<int,int>>q;
        int p=image[sr][sc];
        q.push({sr,sc});
        vis[sr][sc]=1;
        image[sr][sc]=color;
        while(!q.empty()){
            int r=q.front().first;
            int c=q.front().second;
            q.pop();
            if(r-1>=0&&!vis[r-1][c]&&image[r-1][c]==p){
                q.push({r-1,c});
                vis[r-1][c]=1;
                image[r-1][c]=color;
            }
            if(r+1<n&&!vis[r+1][c]&&image[r+1][c]==p){
                q.push({r+1,c});
                vis[r+1][c]=1;
                image[r+1][c]=color;
            }
            if(c-1>=0&&!vis[r][c-1]&&image[r][c-1]==p){
                q.push({r,c-1});
                vis[r][c-1]=1;
                image[r][c-1]=color;
            }
            if(c+1<m&&!vis[r][c+1]&&image[r][c+1]==p){
                q.push({r,c+1});
                vis[r][c+1]=1;
                image[r][c+1]=color;
            }
        }
        return image;
    }
};
