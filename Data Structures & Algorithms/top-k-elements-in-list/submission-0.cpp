class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> freqs(2001, -1);

        for(const auto num : nums)
            freqs[num + 1000]++;

        vector<vector<int>> bucket(nums.size(), vector<int>());

        for(int i = 0; i < freqs.size(); i++) {
            if(freqs[i] != -1) {
                bucket[freqs[i]].push_back(i - 1000);
            }
        }

        vector<int> result;

        for(int i = bucket.size() - 1; k > 0 && i >= 0; i--) {
            for(int j = 0; k > 0 && j < bucket[i].size(); j++) {
                result.push_back(bucket[i][j]);
                k--;
            }
        }

        return result;

    }
};
