#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class DinnerPlates {
private:
    int cap;
    vector<vector<int>>stacks;
    priority_queue<int, vector<int>,greater<int>>available;
    priority_queue<int>nonEmpty;
public:
    DinnerPlates(int capacity) {
        cap = capacity;
    }
    
    void push(int val) {
        while(!available.empty() && (available.top()>=stacks.size()||stacks[available.top()].size()==cap)) available.pop();
        if(available.empty())
        {
            stacks.push_back({});
            int index = stacks.size()-1;
            available.push(index);
        }
        int index = available.top();
        stacks[index].push_back(val);
        nonEmpty.push(index);
        if(stacks[index].size()==cap) available.pop();
    }
    
    int pop() {
        while(!nonEmpty.empty() && (nonEmpty.top()>=stacks.size()||stacks[nonEmpty.top()].empty()))nonEmpty.pop();
        if(nonEmpty.empty())return -1;
        int index = nonEmpty.top();
        int val = stacks[index].back();
        stacks[index].pop_back();
        available.push(index);
        return val;
    }
    
    int popAtStack(int index) {
        if(index<0 || index>=stacks.size() || stacks[index].size()==0) return -1;
        int val = stacks[index].back();
        stacks[index].pop_back();
        available.push(index);
        return val;
    }
};