class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> seen(2001, -1);

        for(int i = 0; i < numbers.size(); i++) {
            if(target - numbers[i] <= 1000 && seen[target - numbers[i] + 1000] != -1)
                return {seen[target - numbers[i] + 1000] + 1, i + 1};
            
            seen[numbers[i] + 1000] = i;
        }

        return {-1, -1};
    }
};
