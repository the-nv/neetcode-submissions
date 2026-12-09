class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> result;

        sort(nums.begin(), nums.end());

        for(int i = 0; i < nums.size(); i++) {
            int j = i + 1;
            int k = nums.size() - 1;
            int target = -nums[i];

            while(j < k) {
                if(nums[j] + nums[k] == target) {
                    result.push_back({nums[i], nums[j], nums[k]});
                    while(j < k && nums[j] == nums[j + 1]) j++;
                    j++;
                    while(j < k && nums[k] == nums[k - 1]) k--;
                    k--;
                } else if(nums[j] + nums[k] > target) k--;
                else j++;
            }

            while(i + 1 < nums.size() && nums[i] == nums[i + 1]) i++;
        }

        return result;
    }
};
