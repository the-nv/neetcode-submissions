class Solution {
public:
    int characterReplacement(string s, int k) {
        int l = 0, r = 0;
        vector<int> seen(26, 0);
        int maxCount = 0;
        int result = 0;

        while(r < s.length()) {
            seen[s[r] - 'A']++;
            maxCount = max(maxCount, seen[s[r] - 'A']);
            if(r - l + 1 - maxCount <= k) {
                result = max(result, r - l + 1);
                r++;
            } else {
                seen[s[l] - 'A']--;
                maxCount--;
                l++;
                r++;
            }
        }

        return result;
    }
};
