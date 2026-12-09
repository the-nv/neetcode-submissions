class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> hashMap;

        for(const auto& str : strs) {
            string sortedS = str;
            sort(sortedS.begin(), sortedS.end());

            hashMap[sortedS].push_back(str);
        }

        vector<vector<string>> result;

        for(auto& pair : hashMap) {
            result.push_back(pair.second);
        }

        return result;
    }
};
