class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> memory;
        vector<int> result;
        for(int i = 0; i < nums.size(); i++) {
            auto it = memory.find(nums[i]);
            if(it != memory.end()) {
                result.push_back(it->second);
                result.push_back(i);
                return result;
            } else {
                memory[target - nums[i]] = i;
            }
        }
    }
};
