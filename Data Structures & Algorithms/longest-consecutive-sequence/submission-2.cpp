/*
TC:O(N*N)
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        int n = nums.size();
        int longest = 0;

        for(int i = 0; i < n; i++) {

            int x = nums[i];
            int count = 1;

            while(find(nums.begin(), nums.end(), x + 1) != nums.end()) {
                x = x + 1;
                count++;
            }

            longest = max(longest, count);
        }

        return longest;
    }
};
*/

//TC:O(N)-see gpt pin chat longest consecutive sequence
class Solution {
public:
int longestConsecutive(vector<int>& nums) {
       int cnt=0,longest=0;
       unordered_set<int>st;
       for(int i=0;i<nums.size();i++)
       {
        st.insert(nums[i]);
       }
       for(auto it:st)
       {
        if(st.find(it-1)==st.end())
        {
            cnt=1;
            int x=it;
            while(st.find(x+1)!=st.end())
            {
                x=x+1;
                cnt++;
            }
            longest=max(longest,cnt);
        }
       }
       return longest;
    }
};

