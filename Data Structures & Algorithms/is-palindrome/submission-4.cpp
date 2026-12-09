class Solution {
public:
    bool isAlpha(char c) {
        c = tolower(c);
        return ((c >= 'a' && c <= 'z')) || (c >= '0' && c <= '9');
    }

    bool isEq(char c, char d) {
        c = tolower(c);
        d = tolower(d);
        return isAlpha(c) && isAlpha(d) && (c == d);
    }
    bool isPalindrome(string s) {
        int i = 0, j = s.length() - 1;

        while(i < j) {
            while(i < j && !isAlpha(s[i])) i++;
            while(i < j && !isAlpha(s[j])) j--;

            cout<< i <<" : " << j << endl;

            if(i != j && !isEq(s[i], s[j])) return false;

            i++;
            j--;
        }

        return true;
    }
};
