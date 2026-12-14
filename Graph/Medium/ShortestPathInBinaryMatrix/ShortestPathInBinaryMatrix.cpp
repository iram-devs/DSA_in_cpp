#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        queue<pair<int,pair<int,int>>>q;
        int n = grid.size();
        if(grid[0][0]!=0 || grid[n-1][n-1]!=0) return -1;
        vector<vector<int>>vis(n,vector<int>(n,1e9));
        vis[0][0]=1;
        q.push({1,{0,0}});
        while(!q.empty())
        {
            int r = q.front().second.first;
            int c = q.front().second.second;
            int dis = q.front().first;
            q.pop();
            if(r==n-1 && c==n-1) return dis;
            for(int i=-1;i<=1;i++)
            {
                for(int j=-1;j<=1;j++)
                {
                    int nr = r+i;
                    int nc = c+j;
                    if(nr>=0 && nr<n && nc>=0 && nc<n && grid[nr][nc]==0 && vis[nr][nc]>dis+1)
                    {
                        vis[nr][nc]=dis+1;
                        q.push({dis+1,{nr,nc}});
                    }
                }
            }
        }
        return -1;
    }
};
int main()
{
   vector<vector<int>> grid = {{0,0,0},{1,1,0},{1,1,0}};
   Solution obj;
   cout<<"Result: "<<obj.shortestPathBinaryMatrix(grid);
   return 0;
}