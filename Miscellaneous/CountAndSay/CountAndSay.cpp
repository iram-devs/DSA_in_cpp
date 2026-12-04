#include<iostream>
#include<algorithm>
#include<string>
using namespace std;
class Solution {
public:
    string countAndSay(int n) {
        string s = "1";

        for (int step = 2; step <= n; ++step) {
            string next;
            for (int i = 0; i < static_cast<int>(s.size());) {
                int j = i;
                while (j < static_cast<int>(s.size()) && s[j] == s[i]) {
                    ++j;
                }

                next += to_string(j - i);
                next += s[i];
                i = j;
            }
            s = move(next);
        }

        return s;
    }
};
int main()
{
  int n;
  cout<<"enter n: ";
  cin>>n;
  Solution obj;
  string ans = obj.countAndSay(n);
  cout<<"output:"<<ans;
  return 0;
}