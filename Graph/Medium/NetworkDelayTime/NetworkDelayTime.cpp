#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<int>>dist(n+1,vector<int>(n+1,1e9));
        for(auto it:times)
        {
            dist[it[0]][it[1]]=min(dist[it[0]][it[1]],it[2]);
        }
        for(int i=1;i<=n;i++)dist[i][i]=0;
        for(int k=1;k<=n;k++)
        {
            for(int i=1;i<=n;i++)
            {
                for(int j=1;j<=n;j++)
                {
                    if(dist[i][k]==1e9 || dist[k][j]==1e9)continue;
                    dist[i][j]=min(dist[i][j],dist[i][k]+dist[k][j]);
                }
            }
        }
        int ans = 0;
        for(int i=1;i<=n;i++)
        {
            if(dist[k][i]==1e9)return -1;
            ans = max(ans,dist[k][i]);
        }
        return ans;
    }
};