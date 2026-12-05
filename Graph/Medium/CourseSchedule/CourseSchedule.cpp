#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        for(int i=0;i<prerequisites.size();i++)
        {
            int u = prerequisites[i][0];
            int v = prerequisites[i][1];
            adj[v].push_back(u);
        }
        vector<int> indeg(numCourses,0);
        for(int i=0;i<numCourses;i++)
        {
            for(auto it: adj[i])
            {
                indeg[it]++;
            }
        }
        queue<int>q;
        for(int i=0;i<numCourses;i++)
        {
            if(indeg[i]==0) q.push(i);
        }
        vector<int>topo;
        while(!q.empty())
        {
            int node = q.front();
            q.pop();
            topo.push_back(node);
            for(auto it: adj[node])
            {
                indeg[it]--;
                if(indeg[it]==0)q.push(it);
            }
        }
        return (topo.size()==numCourses);
    }
};
int main()
{
    vector<vector<int>> course = {{1,0},{2,1},{3,1}};
    int n = 4;
    Solution obj;
    bool ans = obj.canFinish(n,course);
    cout<<ans<<endl;
    return 0;
}