#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        priority_queue<pair<int,pair<int,int>>, vector<pair<int,pair<int,int>>>, greater<pair<int,pair<int,int>>>>pq;
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>>vis(m,vector<int>(n,1e9));
        vis[0][0]=grid[0][0];
        pq.push({grid[0][0],{0,0}});
        int delRow[]={0,+1};
        int delCol[]={+1,0};
        while(!pq.empty())
        {
            auto it = pq.top();
            pq.pop();
            int wt = it.first;
            int r = it.second.first;
            int c = it.second.second;
            if(r==m-1 && c==n-1) return wt;
            for(int i=0;i<2;i++)
            {
                int nr = r + delRow[i];
                int nc = c + delCol[i];
                if(nr>=0 && nr<m && nc>=0 && nc<n && wt+grid[nr][nc]<vis[nr][nc])
                {
                    vis[nr][nc]=wt+grid[nr][nc];
                    pq.push({vis[nr][nc],{nr,nc}});
                }
            }
        }
        return vis[m-1][n-1];
    }
};