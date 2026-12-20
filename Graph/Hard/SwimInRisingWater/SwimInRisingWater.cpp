#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();
        priority_queue<pair<int,pair<int,int>>, vector<pair<int,pair<int,int>>>, greater<pair<int,pair<int,int>>>>pq;
        vector<vector<int>>vis(n,vector<int>(n,1e9));
        pq.push({grid[0][0],{0,0}});
        vis[0][0]=grid[0][0];
        int delRow[]={-1,0,+1,0};
        int delCol[]={0,+1,0,-1};
        while(!pq.empty())
        {
            auto it = pq.top();
            pq.pop();
            int r = it.second.first;
            int c = it.second.second;
            int time = it.first;
            if(time > vis[r][c]) continue;
            if(r==n-1 && c==n-1) return time;
            for(int i=0;i<4;i++)
            {
                int nr = r + delRow[i];
                int nc = c + delCol[i];
                if(nr>=0 && nr<n && nc>=0 && nc<n)
                {
                    int newTime = max(time,grid[nr][nc]);
                    if(newTime < vis[nr][nc])
                    {
                       vis[nr][nc]=newTime;
                       pq.push({newTime,{nr,nc}});
                    }
                }
            }
        }
        return -1;
    }
};