/*
TC:O(NlogN)
SC:O(N)

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        priority_queue<pair<int,int>>maxheap;
        for(int i=0;i<nums.size();i++)
        {
            mp[nums[i]]++;
        }
        for(auto it:mp)
        {
    maxheap.push({it.second,it.first});
        }
        vector<int>ans;
        for(int i=1;i<=k;i++)
        {
            ans.push_back(maxheap.top().second);
            maxheap.pop();
        }
   return ans;
    }
};*/

//TC:O(N)
//SC:O(N)
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        int n = nums.size();

        vector<vector<int>> bucket(n+1);

        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]]++;
        }

        for(auto it : mp) {
            bucket[it.second].push_back(it.first);
        }

        vector<int> ans;

        for(int i = n; i >= 1; i--) {
            for(int num : bucket[i]) {
                ans.push_back(num);

                if(ans.size() == k)
                    return ans;
            }
        }

        return ans;
    }
};