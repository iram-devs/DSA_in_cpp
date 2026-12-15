#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>q;
        vector<vector<int>>vis(m,vector<int>(n,1e9));
        q.push({0,{0,0}});
        vis[0][0]=0;
        int delrow[] = {-1,0,+1,0};
        int delcol[] = {0,+1,0,-1};
        while(!q.empty())
        {
            int r = q.top().second.first;
            int c = q.top().second.second;
            int diff = q.top().first;
            q.pop();
            if(r==m-1 && c==n-1) return diff;
            for(int i=0;i<4;i++)
            {
                int nr = r + delrow[i];
                int nc = c + delcol[i];
                if(nr>=0 && nr<m && nc>=0 && nc<n)
                {
                    int minEffort = max(abs(heights[r][c]-heights[nr][nc]),diff);
                    if(vis[nr][nc]>minEffort)
                    {
                        vis[nr][nc]=minEffort;
                        q.push({minEffort,{nr,nc}});
                    }
                }
            }
        }
        return -1;
    }
};