//TC:O(N+M)
//SC:O(K)
class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int> target, window;

        for(int i = 0; i < t.size(); i++) {
            target[t[i]]++;
        }

        int need = target.size();
        int left = 0, right = 0, have = 0;
        int n = s.size();


        int minLen = INT_MAX;
        int start = 0;

        while(right < n) {

            window[s[right]]++;

            if(target.count(s[right]) &&
               window[s[right]] == target[s[right]]) {
                have++;
            }

            while(have == need) {

                int len = right - left + 1;

                if(len < minLen) {
                    minLen = len;
                    start = left;
                }

                // Shrink the window
                window[s[left]]--;

                if(target.count(s[left]) &&
                   window[s[left]] < target[s[left]]) {
                    have--;
                }

                left++;
            }

            right++;
        }

        return minLen == INT_MAX ? "" : s.substr(start, minLen);
    }
};