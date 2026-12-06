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
/*
Logic – Top K Frequent Elements using Bucket Sort
1. Count frequency: Use an unordered_map to store each element and its frequency.

2. Create buckets: Create a 2D vector where the index represents frequency.

3. Store elements: Place each element into the bucket corresponding to its frequency.

4. Traverse backwards: Start from the highest frequency bucket (n) and move down to 1.

5. Collect elements: Add elements from each bucket into the answer until we collect k elements.

6. Return: Return the answer once its size becomes k
*/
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