#include<iostream>
#include<vector>
#include<string>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
using namespace std;
class Solution {
    string b;
    vector<vector<string>>ans;
    unordered_map<string,int> mp;
    int size;
    private:
    void dfs(string word,vector<string>&seq)
    {
        if(word==b)
        {
            reverse(seq.begin(),seq.end());
            ans.push_back(seq);
            reverse(seq.begin(),seq.end());
        }
        int steps=mp[word];
        for(int i=0;i<size;i++)
        {
            char orig = word[i];
            for(char c='a';c<='z';c++)
            {
                word[i]=c;
                if(mp.find(word)!=mp.end()&&mp[word]+1==steps)
                {
                    seq.push_back(word);
                    dfs(word,seq);
                    seq.pop_back();
                }
            }
            word[i]=orig;
        }
    }
    public:
    vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
        b = beginWord;
        unordered_set<string>st(wordList.begin(),wordList.end());
        queue<string>q;
        q.push(beginWord);
        mp[beginWord]=1;
        size = beginWord.size();
        while(!q.empty())
        {
            string word = q.front();
            int steps = mp[word];
            q.pop();
            if(word==endWord)break;
            for(int i=0;i<size;i++)
            {
                char orig = word[i];
                for(char c='a';c<='z';c++)
                {
                    word[i]=c;
                    if(st.count(word))
                    {
                        mp[word]=steps+1;
                        q.push(word);
                        st.erase(word);
                    }
                }
                word[i]=orig;
            }
        }
        if(mp.find(endWord)!=mp.end())
        {
            vector<string>seq;
            seq.push_back(endWord);
            dfs(endWord,seq);
        }
        return ans;
        
    }
};
int main(){
    vector<string>wordList = {"hot","dot","dog","lot","log","lip","cog"};
    string begWord = "hit";
    string endWord = "cog";
    Solution obj;
    vector<vector<string>>ans = obj.findLadders(begWord,endWord,wordList);
    cout<<"output"<<endl;
    for(vector<string> v: ans)
    {
        for(string s:v)
        {
            cout<<s<<" ";
        }
        cout<<endl;
    }
    return 0;
}
