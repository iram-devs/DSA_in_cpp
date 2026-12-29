#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
class Solution {
public:
    string orderlyQueue(string s, int k) {
        if(k>1)
        {
            sort(s.begin(),s.end());
            return s;
        }
        string smallest = s;
        for(int i=1;i<s.size();i++)
        {
            string rotated = s.substr(i)+s.substr(0,i);
            smallest=min(smallest,rotated);
        }
        return smallest;
    }
};