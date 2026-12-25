#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans=0;
        for(int bit=0;bit<32;bit++)
        {
            int cnt=0;
            for(int num:nums)
            {
                if((static_cast<unsigned int>(num)>>bit)&1) cnt++;
            }
            if(cnt%3) ans |= (1u<<bit);
        }
        return ans;
    }
};