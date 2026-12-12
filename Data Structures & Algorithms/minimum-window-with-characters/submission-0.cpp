class Solution {
public:
    int getIndex(char c) {
        if(c >= 'A' && c <= 'Z') return c - 'A';

        return c - 'a' + 26;
    }

    bool calculateMatch(vector<int>& s, vector<int>& t) {

        for(int i = 0; i < 52; i++) {
            if(t[i] != 0 && s[i] < t[i]) return false;
        }

        return true;
    }

    string minWindow(string s, string t) {
        vector<int> sCount(52, 0);
        vector<int> tCount(52, 0);

        if(s.length() < t.length()) return "";

        for(int i = 0; i < t.length(); i++) {
            sCount[getIndex(s[i])]++;
            tCount[getIndex(t[i])]++;
        }

        int minLen = s.length() + 1;
        int minL;

        int l = 0, r = t.length() - 1;
        while(r < s.length()) {
            if(calculateMatch(sCount, tCount) == true) {
                if(minLen > r - l + 1) {
                    minLen = r - l + 1;
                    minL = l;
                }
                sCount[getIndex(s[l])]--;
                l++;
            } else {
                r++;
                if(r < s.length()) {
                    sCount[getIndex(s[r])]++;
                }
            }
        }

        if(minLen == s.length() + 1) return "";


        return s.substr(minL, minLen);

    }
};
