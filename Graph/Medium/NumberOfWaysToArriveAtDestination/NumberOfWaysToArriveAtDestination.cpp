#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        vector<int>ways(n,0);
        vector<long long>dist(n,LLONG_MAX);
        vector<vector<pair<int,int>>>adj(n);
        const int MOD = 1e9+7;
        for(auto it:roads)
        {
            adj[it[0]].push_back({it[1],it[2]});
            adj[it[1]].push_back({it[0],it[2]});
        }
        priority_queue<pair<long long,int>,vector<pair<long long,int>>,greater<pair<long long,int>>>q;
        q.push({0,0});//distance,node
        ways[0]=1;
        dist[0]=0;
        while(!q.empty())
        {
            auto it = q.top();
            q.pop();
            int node = it.second;
            long long dis = it.first;
            for(auto iter: adj[node])
            {
                int adjNode = iter.first;
                int wt = iter.second;
                if(dis+wt < dist[adjNode])
                {
                     ways[adjNode]=ways[node]%MOD;
                     q.push({dis+wt,adjNode});
                     dist[adjNode]=dis+wt;
                }
                else if (dis+wt == dist[adjNode])
                {
                    ways[adjNode]=(ways[adjNode]+ways[node])%MOD;
                }
            
            }
        }
       int ans = ways[n-1]%MOD;
       return ans;
    }
};