#include<iostream>
#include<stack>
#include<queue>
#include<unordered_map>
using namespace std;
class FreqStack {
private:
    stack<int>st1;
    stack<int>st2;
    priority_queue<pair<int,pair<int,int>>>pq;
    unordered_map<int,int>mp;
    int idx;
public:
    FreqStack() {
        st1 = {};
        st2 = {};
        pq = {};
        mp.clear();
        idx =0;
    }
    
    void push(int val) {
        mp[val]++;
        int cnt = mp[val];
        pq.push({cnt,{idx++,val}});
        st1.push(val);
    }
    
    int pop() {
        auto it = pq.top();
        int val = it.second.second;
        pq.pop();
        mp[val]--;
        while(!st1.empty() && st1.top()!=val)
        {
            st2.push(st1.top());
            st1.pop();
        }
        st1.pop();
        while(!st2.empty())
        {
            st1.push(st2.top());
            st2.pop();
        }
        return val;
    }
};