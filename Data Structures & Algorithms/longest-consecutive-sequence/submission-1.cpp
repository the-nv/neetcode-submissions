class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> seen(nums.begin(), nums.end());

        int maxLen = 0;

        for(auto num: seen) {
            if(seen.find(num -1) == seen.end()) {
                int currLen = 1;
                while(seen.find(num + currLen) != seen.end()) {
                    currLen++;
                }

                maxLen = max(maxLen, currLen);
            }
        }

        return maxLen;
    }
};
