#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    void sub(int i, vector<int>&nums, vector<vector<int>>&ans, vector<int>&ds)
    {
       if(i==nums.size())
       {
           ans.push_back(ds);
           return;
       }
       //include
       ds.push_back(nums[i]);
       sub(i+1,nums,ans,ds);

       //exclude
       ds.pop_back();
       sub(i+1,nums,ans,ds);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>ds;
        int i=0;
        sub(i,nums,ans,ds);
        return ans;
    }
};
int main()
{
    vector<int>nums={1,2,3,4,5};
    Solution obj;
    vector<vector<int>>ans = obj.subsets(nums);
    cout<<"Result:"<<endl;
    for(vector<int>arr:ans)
    {
        for(int x:arr)
        {
            cout<<x<<" ";
        }
        cout<<endl;
    }
    return 0;
}