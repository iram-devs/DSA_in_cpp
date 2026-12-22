#include<iostream>
#include<queue>
#include<vector>
using namespace std;
class Solution {
public:
    vector<vector<int>> modifiedGraphEdges(int n, vector<vector<int>>& edges, int source, int destination, int target) {
        vector<vector<pair<int,int>>>adj(n);
        for(int i=0;i<edges.size();i++)
        {
            int u = edges[i][0];
            int v = edges[i][1];
            adj[u].push_back({v,i});
            adj[v].push_back({u,i});
        }
        vector<long long>low(n,LLONG_MAX);
        priority_queue<pair<long long,int>,vector<pair<long long,int>>,greater<pair<long long, int>>>pq;
        pq.push({0,destination});
        low[destination]=0;
        while(!pq.empty())
        {
            auto[d,u]=pq.top();
            pq.pop();
            if(d>low[u]) continue;
            for(auto[v,id]:adj[u])
            {
                int wt = edges[id][2];
                if(edges[id][2]==-1) wt=1;
                if(d+wt<low[v])
                {
                    low[v]=d+wt;
                    pq.push({low[v],v});
                }
            }
        }
        if(low[source]>target) return {};
        vector<long long> dist(n,LLONG_MAX);
        dist[source]=0;
        pq.push({0,source});
        while(!pq.empty())
        {
            auto[w,u]=pq.top();
            pq.pop();
            if(w > dist[u]) continue;
            for(auto[v,id]:adj[u])
            {
                if(edges[id][2]==-1)
                {
                    edges[id][2]=max(1LL,target-w-low[v]);
                }
                if(w+edges[id][2]<dist[v])
                {
                    dist[v]=w + edges[id][2];
                    pq.push({dist[v],v});
                }
            }
        }
        if(dist[destination]!=target) return {};
        for(auto it: edges)
        {
            if(it[2]==-1) it[2]=1;
        }
        return edges;
    }
};