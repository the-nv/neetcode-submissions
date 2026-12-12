class Solution {
public:
    bool equalCount(vector<int>& c1, vector<int>& c2) {
        for(int i = 0; i < 26; i++) {
            if(c2[i] != c1[i]) return false;
        }

        return true;
    }
    bool checkInclusion(string s1, string s2) {
        vector<int> s1Count(26, 0);
        vector<int> s2Count(26, 0);

        if(s2.length() < s1.length()) return false;

        for(int i = 0; i < s1.length(); i++) {
            s1Count[s1[i] - 'a']++;
            s2Count[s2[i] - 'a']++;
        }

        if(equalCount(s1Count, s2Count) == true) return true; 
        for(int i = 1; i < s2.length() - s1.length() + 1; i++) {
            s2Count[s2[i - 1] - 'a']--;
            s2Count[s2[i + s1.length() - 1] - 'a']++;

            if(equalCount(s1Count, s2Count) == true) return true;
        }

        return false;
    }
};
