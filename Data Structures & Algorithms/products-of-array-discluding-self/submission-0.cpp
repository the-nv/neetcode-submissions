class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int len = nums.size();
        vector<int> prefix(len, 1);
        vector<int> suffix(len, 1);

        prefix[0] = nums[0];
        suffix[len - 1] = nums[len - 1];
        for(int i = 1; i < len; i++) {
            prefix[i] = prefix[i - 1] * nums[i];
            suffix[len - i - 1] = suffix[len - i] * nums[len - i - 1];
        }

        vector<int> result(len, 0);
        result[0] = suffix[1];
        result[len - 1] = prefix[len - 2];

        for(int i = 1; i < len - 1; i++)
            result[i] = prefix[i - 1] * suffix[i + 1];

        return result;
    }
};
