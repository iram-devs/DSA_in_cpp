#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class Solution {
  public:
    int primMST(vector<vector<vector<int>>> &adj) {
        // code here
        int V = adj.size();
        vector<int>vis(V,0);
               priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
               pq.push({0,0});
               int ans=0;
               while(!pq.empty())
               {
                 auto it = pq.top();
                 int node = it.second;
                 int wt = it.first;
                 pq.pop();
                 if(vis[node]==1) continue;
                 vis[node]=1;
                 ans+=wt;
                 for(auto i : adj[node])
                 {
                    if(!vis[i[0]])
                    {
                        pq.push({i[1],i[0]});
                    }
                 }
               }
               return ans;
    }
};