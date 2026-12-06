/*
TC:O(N*KlogK)
SC:O(NK)
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
       unordered_map<string,vector<string>>mp;
       vector<vector<string>>ans;
       for(string s:strs)
       {
        string ori=s;
        sort(s.begin(),s.end());
        mp[s].push_back(ori);
       }
       for(auto it:mp)
       {
        ans.push_back(it.second);
       }
       return ans;
    }
};
*/

//TC:O(NK)
//SC:O(NK)
/*
o(nk+26n)--here 26 is constant so remove it
N × K comes from storing the strings and keys in the map.
For */
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
       unordered_map<string,vector<string>>mp;
       
       for(string s:strs)
       {
        int freq[26]={0};
        for(char ch:s)
        {
            freq[ch-'a']++;
        }
        string key="";
        for(int i=0;i<26;i++)
        {
            key+=to_string(freq[i])+"#";
        }
        mp[key].push_back(s);
       }
      vector<vector<string>> res;
       for(auto it:mp)
       {
        res.push_back(it.second);
       }
       return res;
    }
};

