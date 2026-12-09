class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded;
        for(const auto& str : strs) {
            // cout << str.length() << endl;
            encoded += static_cast<char>(str.length()) + str;
        }

        // cout << encoded;

        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> decoded;
        for(int i = 0; i < s.length(); i++) {
            uint8_t len = static_cast<uint8_t>(s[i]);

            // cout << "D: " << len << endl;

            int j = i + 1;
            string current;
            while(j < s.length() && j <= i + len) {
                current += s[j];
                j++;
            }

            decoded.push_back(current);

            i = j - 1;
        }

        return decoded;
    }
};
