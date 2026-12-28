#include<iostream>
#include<vector>
#include<string>
#include<set>
using namespace std;
class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        set<int>s;
        for(int i=0;i<target.size();i++)
        {
            s.insert(target[i]);
        }
        vector<string>ans;
        int i=1;
        while(i<=n)
        {
            if(s.size()==0)break;
            ans.push_back("Push");
            if(s.find(i)==s.end()) ans.push_back("Pop");
            else s.erase(i);
            i++;
        }
        return ans;
    }
};
