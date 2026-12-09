class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> seen(256, -1);

        int i = 0, j = 0;
        int result = 0;
        while(i < s.length() && j < s.length()) {
            while(j < s.length() && seen[s[j]] == -1) {
                seen[s[j]] = j;
                j++;
            }
            
            result = max(result, j - i);

            if(j == s.length()) break;

            while(i <= seen[s[j]]){
                seen[s[i]] = -1;
                i++;
            }
        }

        return result;
    }
};
