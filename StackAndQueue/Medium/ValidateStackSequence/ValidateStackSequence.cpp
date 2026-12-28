#include<iostream>
#include<vector>
#include<stack>
using namespace std;
class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        stack<int>st;
        int j=0;
        for(int i=0;i<pushed.size();i++)
        {
            while(j<popped.size()&&!st.empty()&&popped[j]==st.top())
            {
                st.pop();
                j++;
            }
            st.push(pushed[i]);
        }
        while(j<popped.size()&&!st.empty()&&popped[j]==st.top())
        {
            st.pop();
            j++;
        }
        return st.empty();
    }
};